//**************************************************
// \file ATLLArBarrelSteppingAction.hh
// \brief: definition of ATLLArBarrelSteppingAction
//         class
// \author: Lorenzo Pezzotti (CERN EP-SFT-sim)
//          @lopezzot
// \start date: 8 May 2023
//**************************************************

#ifndef ATLLArBarrelSteppingAction_h
#define ATLLArBarrelSteppingAction_h 1

//Includers from Geant4
//
#include "G4UserSteppingAction.hh"

class ATLLArBarrelEventAction;
class G4Step;

class ATLLArBarrelSteppingAction : public G4UserSteppingAction {

    public:
        explicit ATLLArBarrelSteppingAction(ATLLArBarrelEventAction* eventAction);
        void UserSteppingAction(const G4Step* step) override;

    private:
        ATLLArBarrelEventAction* fEventAction;

};

#endif //ATLLArBarrelSteppingAction_h

//**************************************************
