/* compiler: 1.2/sp3 */
#include "m2c.h"

u8 *func_0208ffac();                             /* extern */
s32 func_020905ac(); /* extern */
M2C_UNK func_02092288();                   /* extern */
extern M2C_UNK data_020e5d58;
extern M2C_UNK func_02091fdc;

s32 func_02092530(s32 arg0) {
    s32 var_r9;
    s32 temp_r8;
    s8 *var_r7;
    u8 temp_r3;
    void *temp_r2;
    s32 var_r1;
    s32 temp_r0_2;
    u8 *temp_r0;

    var_r7 = (s8 *) (&data_020e5d58);
    var_r9 = 0;
loop_1:
    temp_r0 = func_0208ffac(var_r9);
    if (temp_r0 != 0) {
        var_r1                         = 0;
        M2C_FIELD(var_r7, u8 *, 0x120) = (u8) *temp_r0;
        if ((s32) *temp_r0 > 0) {
            do {
                temp_r3 = M2C_FIELD(&temp_r0[var_r1], u8 *, 1);
                temp_r2 = var_r7 + var_r1;
                var_r1 += 1;
                M2C_FIELD(temp_r2, u8 *, 0x122) = temp_r3;
            } while (var_r1 < (s32) *temp_r0);
        }
        if (arg0 != 0) {
            temp_r8   = M2C_FIELD(var_r7, u8 *, 0x120) << 0xB;
            temp_r0_2 = func_020905ac(arg0, temp_r8, &func_02091fdc, var_r7, 0);
            if (temp_r0_2 == 0) {
                return 0;
            }
            func_02092288(var_r7);
            M2C_FIELD(var_r7, s32 *, 0x128) = temp_r0_2;
            M2C_FIELD(var_r7, s32 *, 0x12C) = temp_r8;
            goto block_8;
        }
        goto block_8;
    }
block_8:
    var_r9 += 1;
    var_r7 += 0x15C;
    if (var_r9 >= 4) {
        return 1;
    }
    goto loop_1;
}
