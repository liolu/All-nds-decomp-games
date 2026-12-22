/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020183ec();            /* extern */
s32 func_0209765c();                             /* extern */
M2C_UNK func_02097920();                         /* extern */
s32 func_02097b58();                         /* extern */
M2C_UNK func_020aa4f0();                            /* extern */
extern s16 data_02148f90;
extern M2C_UNK data_02148f94;
extern s32 data_027c0004;
extern M2C_UNK data_027c0084;

void func_020aa5e8(void) {
    if (*((M2C_UNK *) ((s8 *) &data_027c0084 + (data_027c0004 * 0x8C))) == 0) {
        func_020183ec(0, 0);
        func_020aa4f0();
        data_02148f90 = 0x200;
    }
    if (func_0209765c(M2C_FIELD(&data_02148f94, s32 *, 8)) != 0) {
        func_02097920(M2C_FIELD(&data_02148f94, s32 *, 8));
    }
    M2C_FIELD(&data_02148f94, s32 *, 8) = func_02097b58(1);
}
