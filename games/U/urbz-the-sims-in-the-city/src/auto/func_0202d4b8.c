/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0201814c(); /* extern */
M2C_UNK func_02033b10();                     /* extern */
M2C_UNK func_020340f8(); /* extern */
M2C_UNK func_02034754();   /* extern */
s32 func_020a6d28();                         /* extern */
extern s32 data_027c0004;
extern M2C_UNK data_027c008c;

void func_0202d4b8(void) {
    func_0201814c(0, 0, 5, 5, 3);
    func_02034754(3, 0, 0);
    *((M2C_UNK *) ((s8 *) &data_027c008c + (data_027c0004 * 0x8C))) = 0x12C;
    func_02033b10(0xA);
    func_020340f8(0x2C, 0x14, 0x2E, func_020a6d28(0xCA), 1);
}
