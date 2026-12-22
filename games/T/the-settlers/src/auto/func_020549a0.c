/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02033ee0();                             /* extern */
s32 func_02054ad0();                    /* extern */
s32 func_02063114();         /* extern */
s32 func_0206bd0c();                        /* extern */
s32 func_0206c15c();                        /* extern */
s32 func_0206c278();                         /* extern */
M2C_UNK func_0206c2b4();                     /* extern */
extern s32 data_0209b118;
extern void *data_0209b12c;
extern void *data_0209b134;
extern s32 data_0209b140;

s32 func_020549a0(M2C_UNK arg0, s32 arg1, s32 arg2, s16 *arg3) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r5;
    s32 temp_r6;

    *arg3   = 0;
    temp_r5 = (arg2 * M2C_FIELD(data_0209b12c, s32 *, 0x10)) + M2C_FIELD(data_0209b12c, s32 *, 0x2C);
    temp_r6 = (arg1 * M2C_FIELD(data_0209b134, s32 *, 0x10)) + M2C_FIELD(data_0209b134, s32 *, 0x2C);
    if (func_02054ad0(arg0, arg2) == 2) {
        if ((s16) (M2C_FIELD(temp_r5, u16 *, 8) & 4) == 0) {
            *arg3 = 1;
            return 0xFFFF;
        }
        temp_r0_2 = func_0206bd0c(data_0209b140, M2C_FIELD(temp_r5, u16 *, 0x12));
        if (func_0206c15c(temp_r0_2, temp_r6 + 5) != 0) {
            temp_r0 = func_02063114(data_0209b118, func_02033ee0(temp_r5), arg1, arg2, (s32) M2C_FIELD(temp_r6, u8 *, 5));
            if (temp_r0 != 0xFFFF) {
                if (func_0206c278(temp_r0_2, M2C_FIELD(temp_r6, u8 *, 5)) == 0) {
                    func_0206c2b4(temp_r0_2, M2C_FIELD(temp_r6, u8 *, 5));
                    func_0206c278(temp_r0_2, M2C_FIELD(temp_r6, u8 *, 5));
                }
                M2C_FIELD(temp_r5, u16 *, 8) = (u16) (M2C_FIELD(temp_r5, u16 *, 8) & ~4);
                return temp_r0;
            }
        }
        goto block_8;
    }
block_8:
    return 0xFFFF;
}
