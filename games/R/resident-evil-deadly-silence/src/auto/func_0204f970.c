#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa];
    u8 unk_0a;
    u8 unk_0b[0x39];
    s16 unk_44;
    u8 unk_46[0x4b];
    s8 unk_91;
    u8 unk_92[0x10];
    u8 unk_a2;
    u8 unk_a3[0x5];
    s16 unk_a8;
    u8 unk_aa[0xd6];
    s16 unk_180;
    s16 unk_182;
    s16 unk_184;
    u8 unk_186[0x8];
    s16 unk_18e;
    s16 unk_190;
} Obj;

void func_0204f970(Obj *arg0) {
    s16 temp_r1;

    if ((u32) arg0->unk_a2 > 2U) {
        temp_r1 = arg0->unk_a8;
        if ((s32) temp_r1 <= 0xA) {
            arg0->unk_184 = (s16) * ((s16 *) ((s8 *) &data_0212cf78 + ((0xA - temp_r1) * 2)));
        }
        arg0->unk_a8 = (s16) (arg0->unk_a8 + 1);
    }
    if (arg0->unk_182 == 0) {
        return;
    }
    arg0->unk_91 = 0;
    if (arg0->unk_0a != 0x80) {
        arg0->unk_0a = 2U;
    }
    arg0->unk_44  = (s16) arg0->unk_18e;
    arg0->unk_190 = 0;
    arg0->unk_180 = 0;
    arg0->unk_184 = 0;
}
