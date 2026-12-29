/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x6fe];
    s8 unk_6fe;
    u8 unk_6ff;
    s8 unk_700;
    s8 unk_701;
    s8 unk_702;
    u8 unk_703[0x4];
    s8 unk_707;
} Unk1;

typedef struct {
    u8 unk_00[0xfa];
    u16 unk_fa;
    u16 unk_fc;
} Obj;

void func_020d8f3c(s32 arg0) {
    ((Obj *) &data_0213d0a0)->unk_fc   = (u16) ((((Obj *) &data_0213d0a0)->unk_fc & ~0xF000) | ((arg0 & 0xF) << 0xC));
    ((Unk1 *) &data_0213caa0)->unk_707 = 0;
    ((Unk1 *) &data_0213caa0)->unk_6fe = 0;
    ((Obj *) &data_0213d0a0)->unk_fa   = (u16) ((((Obj *) &data_0213d0a0)->unk_fa & ~0xF000) |
                                              ((((u32) (((Obj *) &data_0213d0a0)->unk_fc << 0x10) >> 0x1C) & 0xF) << 0xC));
    ((Unk1 *) &data_0213caa0)->unk_700 = 0;
    ((Unk1 *) &data_0213caa0)->unk_701 = 0;
    ((Unk1 *) &data_0213caa0)->unk_702 = 0;
}
