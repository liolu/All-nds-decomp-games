#include "m2c.h"

extern M2C_UNK sStorageVtable;

void WifiSetupStorage_Ctor(void *storage) {
    M2C_FIELD(storage, s32 **, 0)   = &sStorageVtable;
    M2C_FIELD(storage, s8 *, 4)     = 0;
    M2C_FIELD(storage, s32 *, 0x14) = 0x8CA0;
    M2C_FIELD(storage, s8 *, 0x18)  = 0;
}
