/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u8 mode;
    s8 flag1;
    u8 active;
    s8 flag3;
    u16 pos4;
    u16 pos6;
    u16 pos8;
    u16 posA;
    u16 unk_0C;
    u16 posE;
    u16 unk_10;
    u16 pos12;
    u32 state;
} PadState;

s32 func_02014ed0(void);
u8 func_020303b4(void);
s32 func_02030414(void *arg0, void *arg1);
s32 func_02030624(void *arg0, void *arg1);
extern PadState data_021b1a84;
extern M2C_UNK data_021b1a8a;
extern u16 data_021b1a90;
extern u16 data_021b1a94;
extern M2C_UNK data_021b1a96;

void func_02030464(void) {
    u16 sp2;
    u16 sp0;
    u8 temp_r0;

    if (data_021b1a84.state != 4) {
        data_021b1a84.mode = data_021b1a84.active;
        temp_r0 = func_020303b4();
        data_021b1a84.active = temp_r0;
        data_021b1a84.flag1 = 0;
        if (temp_r0 & 0xFF) {
            if (func_02030414(&data_021b1a96, &data_021b1a8a) == 0) {
                data_021b1a84.active = 0;
            } else {
                data_021b1a84.posE = data_021b1a84.pos12;
                data_021b1a84.posA = data_021b1a84.pos6;
                if (data_021b1a84.mode != 0) {
                    data_021b1a84.flag3 = 0;
                } else {
                    data_021b1a84.flag3 = 1;
                }
            }
        } else {
            data_021b1a84.pos12 = 0xFC18;
            data_021b1a84.pos6 = 0xFC18;
            data_021b1a84.flag3 = 0;
        }
    }
    if (func_02014ed0() == 0) {
        data_021b1a84.pos12 = 0xFC18;
        data_021b1a84.pos6 = 0xFC18;
        data_021b1a84.flag3 = 0;
        data_021b1a84.active = 0;
        data_021b1a84.mode = 0;
        data_021b1a84.flag1 = 0;
        data_021b1a84.state = 0;
    }
    switch (data_021b1a84.state) {
    case 0:
        data_021b1a84.state = 1;
        return;
    case 1:
        if (data_021b1a84.active == 0) {
            return;
        }
        if (func_02030624(&data_021b1a90, &data_021b1a94) == 0) {
            return;
        }
        data_021b1a84.state = 2;
        return;
    case 2:
        if (data_021b1a84.active == 0) {
            data_021b1a84.state = 3;
            data_021b1a84.flag1 = 1;
            return;
        }
        if (func_02030624(&sp2, &sp0) == 0) {
            return;
        }
        data_021b1a84.pos4 = sp2;
        data_021b1a84.pos8 = sp0;
        return;
    case 3:
        data_021b1a84.state = 1;
        return;
    default:
        return;
    }
}
