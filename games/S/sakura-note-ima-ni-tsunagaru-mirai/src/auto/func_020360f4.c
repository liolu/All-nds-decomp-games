/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_01ffebac(void *arg0, void *arg1);
void func_0200f468(void *arg0, void *arg1, s32 arg2);
void *func_0202d4c8(s32 arg0);
s32 func_02036444(void *arg0, void *arg1);
extern M2C_UNK data_020af480;

void func_020360f4(void *arg0, s32 arg1, void *arg2) {
    u8 *p;
    u8 *t;
    s32 off;

    M2C_FIELD(arg2, s32 *, 0) = 1;
    M2C_FIELD(arg2, s32 *, 4) = -1;
    M2C_FIELD(arg2, s16 *, 8) = -3;
    switch (arg1) {
    case 0:
        func_0200f468((u8 *) arg0 + 0x1F7E, (u8 *) arg2 + 8, 0x14);
        M2C_FIELD(arg2, s32 *, 4) = 1;
        return;
    case 2:
        func_0200f468((u8 *) arg0 + 0x1F42, (u8 *) arg2 + 8, 0x14);
        M2C_FIELD(arg2, s32 *, 4) = 1;
        return;
    case 1:
        func_0200f468((u8 *) arg0 + 0x1F2E, (u8 *) arg2 + 8, 0x14);
        M2C_FIELD(arg2, s32 *, 4) = 1;
        return;
    case 3:
        func_0200f468((u8 *) arg0 + 0x1F56, (u8 *) arg2 + 8, 0x14);
        M2C_FIELD(arg2, s32 *, 4) = 3;
        return;
    case 4:
        func_0200f468((u8 *) arg0 + 0x1F6A, (u8 *) arg2 + 8, 0x14);
        M2C_FIELD(arg2, s32 *, 4) = 2;
        return;
    default:
        if (arg1 < 0) {
            return;
        }
        t = (u8 *) func_0202d4c8(0xA32);
        off = *(s32 *) (t + arg1 * 4);
        p = t + off;
        M2C_FIELD(arg2, s32 *, 4) = *(s8 *) p;
        func_0200f468(p + 4, (u8 *) arg2 + 8, 0x14);
        if (func_02036444(arg0, p + 4) >= 0xA) {
            M2C_FIELD(arg2, s16 *, 0x1A) = -3;
        }
        if (t == 0) {
            return;
        }
        func_01ffebac(&data_020af480, t);
        return;
    }
}
