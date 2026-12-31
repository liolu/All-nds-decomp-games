/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    s32 w[3];
} Copy12;

s32 func_02060528();
void func_0205879c();
void func_02058f74();
void func_02059624();
void func_0205fe98();
void func_0206b328(s32 arg0, s32 arg1, s32 arg2) {
    Copy12 sp28;
    Copy12 sp1C;
    s32 temp_r0;
    s32 temp_r0_2;

    if (((u32) (M2C_FIELD(arg0, s32 *, 0x790) << 0x13) >> 0x1F) != 0) {
        temp_r0 = func_02060528(arg0, -1, 1, 0xC2A, 0xC28, 0xC2B, 0xC2C, 0, 1, 0x18, 0);
        if (temp_r0 != 0) {
            sp28 = *(Copy12 *) (arg0 + 0x1A8);
            sp28.w[1] -= 0xC000;
            func_0205879c(temp_r0, &sp28, 0);
            func_02058f74(temp_r0, 0x1800, 0x1800);
            func_02059624(temp_r0, 0);
        }
    } else {
        temp_r0_2 = func_02060528(arg0, -1, 0, 0xC2A, 0xC28, 0xC29, 0xC2C, 0, 1, 0x18, 0);
        if (temp_r0_2 != 0) {
            sp1C = *(Copy12 *) (arg0 + 0x1A8);
            sp1C.w[1] -= 0xC000;
            func_0205879c(temp_r0_2, &sp1C, 0);
            func_02058f74(temp_r0_2, 0x1800, 0x1800);
        }
    }
    func_0205fe98(arg0, arg1, arg2);
}
