/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02021710();
void func_02026d34();
void func_01ffacac();
void func_02032ccc();
void func_01ffad10();
void func_020453b4(s32 arg0) {
    void *temp_r2;
    s32 sp14[3];
    s32 sp8[3];
    s32 sp4[1];
    s32 temp_r0;
    temp_r0                       = func_02021710(arg0);
    *((s32 *) sp4)                = 0x1E000;
    temp_r2                       = arg0 + 0x30;
    *((s32 *) sp8)                = *((s32 *) (((s8 *) arg0) + 0x30));
    *((s32 *) (((s8 *) sp8) + 4)) = *((s32 *) (((s8 *) temp_r2) + 4));
    *((s32 *) (((s8 *) sp8) + 8)) = *((s32 *) (((s8 *) temp_r2) + 8));
    func_02026d34(temp_r0 + 0x2C4, 0, *(*((s32 **) (((s8 *) arg0) + 0xA0))), (s32) sp8, sp4);
    func_01ffacac((s32) sp14, 1);
    if ((*((s32 *) (((s8 *) sp14) + 4))) < 0xD) {
        do {
            temp_r2 = sp14;
            func_02032ccc(*((s32 *) sp14));
            func_01ffad10((s32) temp_r2);
        } while (0xD > (*((s32 *) (((s8 *) sp14) + 4))));
    }
}
