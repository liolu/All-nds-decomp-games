#include "m2c.h"

s32 WifiSetupScore_Ctor(void *);
extern M2C_UNK sDataBaseVtable2;
extern M2C_UNK sDataBaseVtable;
extern M2C_UNK sRecordVtable;
extern M2C_UNK sRecordVtable2;

void *WifiSetupRecord_Ctor(void *record) {
    M2C_FIELD(record, s32 **, 0) = &sDataBaseVtable;
    M2C_FIELD(record, s32 **, 4) = &sDataBaseVtable2;
    M2C_FIELD(record, s32 **, 0) = &sRecordVtable;
    M2C_FIELD(record, s32 **, 4) = &sRecordVtable2;
    WifiSetupScore_Ctor(record + 0x30);
    WifiSetupScore_Ctor(record + 0x48);
    M2C_FIELD(record, s32 *, 8)    = 0;
    M2C_FIELD(record, s32 *, 0xC)  = 0;
    M2C_FIELD(record, s32 *, 0x10) = 0;
    M2C_FIELD(record, s32 *, 0x14) = 0;
    M2C_FIELD(record, s32 *, 0x18) = 0;
    M2C_FIELD(record, s32 *, 0x1C) = 0;
    M2C_FIELD(record, s32 *, 0x20) = 0;
    M2C_FIELD(record, s32 *, 0x24) = 0;
    M2C_FIELD(record, s32 *, 0x28) = 0;
    M2C_FIELD(record, s32 *, 0x2C) = 0;
    return record;
}
