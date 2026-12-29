#include "m2c.h"

typedef struct {
    u16 unk_00;
    s16 unk_02;
    u8 unk_04[0xc];
    u16 unk_10;
} Obj;

s32 func_020ddb8c(Obj *arg0, s32 arg1, s16 *arg2) {
    s16 temp_r1_2;
    u16 temp_r1;
    u16 temp_r1_3;

    if (arg1 < 0x12) {
        return -1;
    }
    temp_r1 = arg0->unk_00;
    if ((u16) (s16) ((u8) ((s32) temp_r1 >> 8) | ((temp_r1 << 8) & 0xFF00)) != 0x8000) {
        return -2;
    }
    temp_r1_2 = arg0->unk_02;
    if ((s32) (s16) ((u8) (temp_r1_2 >> 8) | ((temp_r1_2 << 8) & 0xFF00)) < 0xE) {
        return -1;
    }
    temp_r1_3 = arg0->unk_10;
    *arg2     = (u8) ((s32) temp_r1_3 >> 8) | ((temp_r1_3 << 8) & 0xFF00);
    return 0;
}
