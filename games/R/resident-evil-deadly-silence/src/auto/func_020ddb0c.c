/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u16 unk_00;
    s16 unk_02;
    u8 unk_04[0xe];
    u8 unk_12;
    u8 unk_13;
} Obj;

s32 func_020ddb0c(Obj *arg0, s32 arg1, u8 *arg2, u8 *arg3) {
    s16 temp_r1_2;
    u16 temp_r1;

    if (arg1 < 0x14) {
        return -1;
    }
    temp_r1 = arg0->unk_00;
    if ((u16) (s16) ((u8) ((s32) temp_r1 >> 8) | ((temp_r1 << 8) & 0xFF00)) != 0x8000) {
        return -2;
    }
    temp_r1_2 = arg0->unk_02;
    if ((s32) (s16) ((u8) (temp_r1_2 >> 8) | ((temp_r1_2 << 8) & 0xFF00)) < 0x10) {
        return -1;
    }
    *arg2 = arg0->unk_12;
    *arg3 = arg0->unk_13;
    return 0;
}
