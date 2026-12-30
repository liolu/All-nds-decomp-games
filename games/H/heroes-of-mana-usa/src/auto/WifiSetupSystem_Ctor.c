#include "m2c.h"

s32 MSL_OperatorNew(s32);
s32 WifiSetupUser_Ctor(void *);
s32 WifiSetupMessages_Ctor(void *);
s32 WifiSetupCatalog_Ctor(void *);
s32 WifiSetupNews_Ctor(void *);
s32 WifiSetupProfile_Ctor(void *);
s32 WifiSetupInet_Ctor(s32);
s32 WifiSetupLogin_Ctor(void *);
s32 WifiSetupStorage_Ctor(void *);
s32 WifiSetupSequencer_Ctor(s32, void *, void *, void *, void *, void *, void *, void *, void *);
extern M2C_UNK sSystemVtable;

void *WifiSetupSystem_Ctor(void *system) {
    s32 sequencer;

    M2C_FIELD(system, s32 **, 0) = &sSystemVtable;
    WifiSetupInet_Ctor(system + 4);
    WifiSetupLogin_Ctor(system + 0x18);
    WifiSetupStorage_Ctor(system + 0xED4);
    WifiSetupUser_Ctor(system + 0xEFC);
    WifiSetupMessages_Ctor(system + 0xF98);
    WifiSetupCatalog_Ctor(system + 0x27BC);
    WifiSetupNews_Ctor(system + 0x7514);
    WifiSetupProfile_Ctor(system + 0x7530);
    sequencer = MSL_OperatorNew(0x34);
    if (sequencer != 0) {
        sequencer = WifiSetupSequencer_Ctor(sequencer, system + 4, system + 0x18, system + 0xED4, system + 0xEFC,
                                            system + 0xF98, system + 0x27BC, system + 0x7514, system + 0x7530);
    }
    M2C_FIELD(system, s32 *, 0x7AC4) = sequencer;
    return system;
}
