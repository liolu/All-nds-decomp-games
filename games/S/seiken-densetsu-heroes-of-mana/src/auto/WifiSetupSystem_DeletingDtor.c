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
    sequencer                    = M2C_FIELD(system, void ***, 0x34BC);
    if (sequencer != NULL) {
        (*(void (**)(void *))(*(u8 **) sequencer + 4))(sequencer);
    }
    WifiSetupProfile_Dtor((u8 *) system + 0x2F28);
    WifiSetupNews_Dtor((u8 *) system + 0x2F0C);
    WifiSetupCatalog_Dtor((u8 *) system + 0x13B4);
    WifiSetupMessages_Dtor((u8 *) system + 0xF90);
    WifiSetupUser_Dtor((u8 *) system + 0xEFC);
    WifiSetupStorage_Dtor((u8 *) system + 0xED4);
    WifiSetupLogin_Dtor((u8 *) system + 0x18);
    WifiSetupInet_Dtor((u8 *) system + 4);
    MSL_OperatorDelete(system);
    return system;
}