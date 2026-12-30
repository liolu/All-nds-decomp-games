#include "m2c.h"

s32 MSL_OperatorDelete(void *);
s32 WifiSetupUser_Dtor(void *);
s32 WifiSetupMessages_Dtor(void *);
s32 WifiSetupCatalog_Dtor(void *);
s32 WifiSetupNews_Dtor(void *);
s32 WifiSetupProfile_Dtor(void *);
s32 WifiSetupInet_Dtor(void *);
s32 WifiSetupLogin_Dtor(void *);
s32 WifiSetupStorage_Dtor(void *);
extern M2C_UNK sSystemVtable;

void *WifiSetupSystem_DeletingDtor(void *system) {
    void **sequencer;

    M2C_FIELD(system, s32 **, 0) = &sSystemVtable;
    sequencer                    = M2C_FIELD(system, void ***, 0x7AC4);
    if (sequencer != NULL) {
        (*(void (**)(void *))(*(u8 **) sequencer + 4))(sequencer);
    }
    WifiSetupProfile_Dtor((u8 *) system + 0x7530);
    WifiSetupNews_Dtor((u8 *) system + 0x7514);
    WifiSetupCatalog_Dtor((u8 *) system + 0x27BC);
    WifiSetupMessages_Dtor((u8 *) system + 0xF98);
    WifiSetupUser_Dtor((u8 *) system + 0xEFC);
    WifiSetupStorage_Dtor((u8 *) system + 0xED4);
    WifiSetupLogin_Dtor((u8 *) system + 0x18);
    WifiSetupInet_Dtor((u8 *) system + 4);
    MSL_OperatorDelete(system);
    return system;
}
