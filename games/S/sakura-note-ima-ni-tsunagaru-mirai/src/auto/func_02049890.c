/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0202abf8();
s32 func_02040d20();
void func_02058800();
void func_020587c8();
void func_02049584();
extern M2C_UNK data_021c0570;

s32 func_02049890(s32 arg0) {
    s32 sp4;
    s32 sp0;
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    temp_r0 = func_0202abf8(arg0, 0);
    temp_r6 = func_02040d20(&data_021c0570, temp_r0);
    temp_r5 = func_0202abf8(arg0, 1);
    temp_r4 = func_0202abf8(arg0, 2);
    func_02058800(temp_r6, &sp4, &sp4, &sp0);
    temp_r5 = sp0 + (temp_r5 << 0xC);
    if (temp_r4 == 0) {
        func_020587c8(temp_r6, temp_r5);
        return 1;
    }
    func_02049584(temp_r0, sp0, temp_r5, 0x1000 / temp_r4);
    return 1;
}
