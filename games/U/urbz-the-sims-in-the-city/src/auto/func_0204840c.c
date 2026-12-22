/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0203458c();                             /* extern */
M2C_UNK func_02034754();   /* extern */
M2C_UNK func_02048df8();                     /* extern */
M2C_UNK func_02079078();  /* extern */
M2C_UNK func_02079384(); /* extern */
M2C_UNK func_02097b58();                     /* extern */
s32 func_020a6d28();                             /* extern */
extern s32 data_027c0004;
extern M2C_UNK data_027c0084;

void func_0204840c(void) {
    s32 temp_r2;
    s32 temp_r4;
    s32 temp_r4_2;

    *((M2C_UNK *) ((s8 *) &data_027c0084 + (data_027c0004 * 0x8C))) = 5;
    temp_r4                                                         = func_020a6d28(0x1FDA);
    func_02034754(7, 0x20, 0);
    temp_r2   = func_0203458c(temp_r4) + 7;
    temp_r4_2 = ((s32) (temp_r2 + ((u32) (temp_r2 >> 2) >> 0x1D)) >> 3) + 3;
    func_02079384(0, 0, 1, 0);
    func_02079078((u32) (0x20 - temp_r4_2) >> 1, 9, temp_r4_2, 6);
    func_02048df8(7);
    func_02097b58(3);
}
