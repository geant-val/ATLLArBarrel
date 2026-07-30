//**************************************************
// \file ATLLArBarrelSteppingAction.cc
// \brief: implementation of
//         ATLLArBarrelSteppingAction class
// \author: Lorenzo Pezzotti (CERN EP-SFT-sim)
//          @lopezzot
// \start date: 8 May 2023
//**************************************************

//Includers from project files
//
#include "ATLLArBarrelSteppingAction.hh"
#include "ATLLArBarrelEventAction.hh"

//Includers from Geant4
//
#include "G4HadronicProcessType.hh"
#include "G4Step.hh"
#include "G4StepPoint.hh"
#include "G4Track.hh"
#include "G4VProcess.hh"

ATLLArBarrelSteppingAction::ATLLArBarrelSteppingAction(ATLLArBarrelEventAction* eventAction)
    : G4UserSteppingAction(),
      fEventAction(eventAction) {}

void ATLLArBarrelSteppingAction::UserSteppingAction(const G4Step* step) {

    if (fEventAction->GetHasHadronInteracted()) return;

    const auto* track = step->GetTrack();
    if (track->GetParentID() != 0) return;

    const auto* process = step->GetPostStepPoint()->GetProcessDefinedStep();
    if (process != nullptr && process->GetProcessSubType() == fHadronInelastic) {
        fEventAction->SetHasHadronInteracted(true);
    }
}

//**************************************************
