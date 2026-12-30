#include "m2c.h"

s32 WifiSetupScore_Ctor(void *);
extern M2C_UNK sDataBaseVtable2;
extern M2C_UNK sDataBaseVtable;
extern M2C_UNK sRankEntryVtable;
extern M2C_UNK sRankEntryVtable2;

void *WifiSetupRankEntry_Ctor(void *entry) {
    M2C_FIELD(entry, s32 **, 0) = &sDataBaseVtable;
    M2C_FIELD(entry, s32 **, 4) = &sDataBaseVtable2;
    M2C_FIELD(entry, s32 **, 0) = &sRankEntryVtable;
    M2C_FIELD(entry, s32 **, 4) = &sRankEntryVtable2;
    WifiSetupScore_Ctor(entry + 0x1C);
    WifiSetupScore_Ctor(entry + 0x34);
    M2C_FIELD(entry, s16 *, 8)    = 0x7F;
    M2C_FIELD(entry, s16 *, 0xA)  = 0;
    M2C_FIELD(entry, s32 *, 0xC)  = 0;
    M2C_FIELD(entry, s32 *, 0x10) = 0;
    M2C_FIELD(entry, s16 *, 0x14) = 0;
    M2C_FIELD(entry, s8 *, 0x16)  = 0;
    M2C_FIELD(entry, s8 *, 0x17)  = 0;
    M2C_FIELD(entry, s16 *, 0x18) = 0;
    M2C_FIELD(entry, s8 *, 0x1A)  = 0;
    M2C_FIELD(entry, s8 *, 0x1B)  = 0;
    return entry;
}
