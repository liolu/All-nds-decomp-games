/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021283e4();
void func_021284ec();
void func_02135718();
void func_02128424();
void func_021284d4();
void func_021356d0();
void func_02128720(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    u16 temp_r0_2;
    u16 temp_r0_3;
    u16 temp_r0_4;
    u16 temp_r1;
    u16 temp_r1_2;
    temp_r0 = func_021283e4(arg0, arg1);
    if ((temp_r0 == 0) || ((*((u8 *) (((s8 *) temp_r0) + 8))) != 2)) {
        func_021284ec(arg0, arg1, arg2, 0);
        return;
    }
    func_02135718();
    temp_r0_2                            = *((u16 *) (((s8 *) arg1) + 4));
    temp_r1                              = *((u16 *) (((s8 *) arg1) + 6));
    *((s32 *) (((s8 *) temp_r0) + 0x24)) = (s32) (((((u16) ((((s32) temp_r0_2) >> 8) | (temp_r0_2 << 8))) << 0x10) |
                                                   ((u16) ((((s32) temp_r1) >> 8) | (temp_r1 << 8)))) +
                                                  1);
    temp_r0_3                            = *((u16 *) (((s8 *) arg1) + 8));
    temp_r1_2                            = *((u16 *) (((s8 *) arg1) + 0xA));
    *((s32 *) (((s8 *) temp_r0) + 0x30)) = (s32) ((((u16) ((((s32) temp_r0_3) >> 8) | (temp_r0_3 << 8))) << 0x10) |
                                                  ((u16) ((((s32) temp_r1_2) >> 8) | (temp_r1_2 << 8))));
    temp_r0_4                            = *((u16 *) (((s8 *) arg1) + 0xE));
    *((s16 *) (((s8 *) temp_r0) + 0x2C)) = (s16) ((((s32) temp_r0_4) >> 8) | (temp_r0_4 << 8));
    func_02128424(arg1, temp_r0);
    func_021284d4(temp_r0, 0);
    *((u8 *) (((s8 *) temp_r0) + 8)) = 4U;
    if ((*((s32 *) (((s8 *) temp_r0) + 4))) == 1) {
        *((s32 *) (((s8 *) temp_r0) + 4)) = 0;
        func_021356d0(*((s32 *) (((s8 *) temp_r0) + 0)));
    }
}
