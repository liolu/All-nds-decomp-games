/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x701];
    u8 unk_701;
} Unk1;

typedef struct {
    u8 unk_00[0xb8];
    void *unk_b8;
} Obj;

void func_0209e830(void) {
    if (data_0213ad84 != 0) {
        return;
    }
    M2C_FIELD(((Obj *) &data_0213b2b4)->unk_b8, u8 *, 0x2F60) =
        (u8) ((M2C_FIELD(((Obj *) &data_0213b2b4)->unk_b8, u8 *, 0x2F60) & ~1) | 1);
    if (((u32) (M2C_FIELD(((Obj *) &data_0213b2b4)->unk_b8, u8 *, 0x2F62) << 0x1E) >> 0x1F) != 0) {
        return;
    }
    if (((Unk1 *) &data_0213caa0)->unk_701 == 0) {
        return;
    }
    if (((u32) (M2C_FIELD(((Obj *) &data_0213b2b4)->unk_b8, u8 *, 0x2F60) << 0x1A) >> 0x1F) == 1) {
        M2C_FIELD(((Obj *) &data_0213b2b4)->unk_b8, s8 *, 1) = 1;
        M2C_FIELD(((Obj *) &data_0213b2b4)->unk_b8, u8 *, 0x2F61) =
            (u8) (M2C_FIELD(((Obj *) &data_0213b2b4)->unk_b8, u8 *, 0x2F61) & ~0x80);
    } else {
        M2C_FIELD(((Obj *) &data_0213b2b4)->unk_b8, s8 *, 1) = 3;
        M2C_FIELD(((Obj *) &data_0213b2b4)->unk_b8, u8 *, 0x2F61) =
            (u8) (M2C_FIELD(((Obj *) &data_0213b2b4)->unk_b8, u8 *, 0x2F61) | 0x80);
    }
    M2C_FIELD(((Obj *) &data_0213b2b4)->unk_b8, s16 *, 2) = 0;
    M2C_FIELD(((Obj *) &data_0213b2b4)->unk_b8, u8 *, 0x2F60) =
        (u8) (M2C_FIELD(((Obj *) &data_0213b2b4)->unk_b8, u8 *, 0x2F60) | 2);
    M2C_FIELD(((Obj *) &data_0213b2b4)->unk_b8, u8 *, 0x2F60) =
        (u8) (M2C_FIELD(((Obj *) &data_0213b2b4)->unk_b8, u8 *, 0x2F60) & ~8);
    M2C_FIELD(((Obj *) &data_0213b2b4)->unk_b8, s8 *, 0x2F68) = 1;
}
