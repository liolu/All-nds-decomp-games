/* compiler: dsi/1.2 */
#include "m2c.h"

u16 *func_01ff9634();                       /* extern */
s32 func_01ff99d0();                              /* extern */
M2C_UNK func_01ff9e34();            /* extern */
extern void *data_02052694;

void func_ov001_02084698(void *arg0) {
    s16 temp_r7;
    s32 temp_r6;
    s8 temp_r4;
    u8 var_r4;

    var_r4 = 0xF;
loop_1:
    temp_r7 = (var_r4 * func_01ff99d0((u8) (((u32) (M2C_FIELD(data_02052694, s32 *, 0x70) << 0x12) >> 0x1D) * 2))) +
              ((s32) M2C_FIELD(arg0, s32 *, 0) >> 8);
    if (((u32) (*func_01ff9634(
                    temp_r7,
                    (s16) ((var_r4 *
                            func_01ff99d0((u8) ((((u32) (M2C_FIELD(data_02052694, s32 *, 0x70) << 0x12) >> 0x1D) * 2) + 1))) +
                           ((s32) M2C_FIELD(arg0, s32 *, 4) >> 8)))
                << 0x1F) >>
         0x1F) == 1) {
        temp_r4                     = M2C_FIELD(arg0, s8 *, 0x1C);
        M2C_FIELD(arg0, s8 *, 0x1C) = (s8) ((temp_r4 + 4) & 7);
        temp_r6                     = func_01ff99d0((u8) (M2C_FIELD(arg0, s8 *, 0x1C) * 2));
        func_01ff9e34(arg0, temp_r6 << 9, func_01ff99d0((u8) ((M2C_FIELD(arg0, s8 *, 0x1C) * 2) + 1)) << 9);
        M2C_FIELD(arg0, s8 *, 0x1C) = temp_r4;
        return;
    }
    var_r4 += 0xF;
    if ((u32) var_r4 > 0x1EU) {
        return;
    }
    goto loop_1;
}
