/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000e20();                /* extern */
s32 func_0206f6cc();                             /* extern */
extern M2C_UNK data_02142038;
extern M2C_UNK data_0214203c;
extern u8 data_0214493c;
extern u8 data_0214493d;
extern s32 data_027c0004;

void func_0206c894(s32 arg0) {
    u8 *var_r4;

    var_r4 = NULL;
    if (arg0 == 5) {
        var_r4 = &data_0214493c;
    } else if (arg0 == 6) {
        var_r4 = &data_0214493d;
    }
    if (*var_r4 == 0) {
        func_02000e20(*((M2C_UNK *) ((s8 *) &data_02142038 + (data_027c0004 * 0x50))), 5);
    } else if (func_0206f6cc(*((M2C_UNK *) ((s8 *) &data_02142038 + (data_027c0004 * 0x50)))) == 0) {
        func_02000e20(*((M2C_UNK *) ((s8 *) &data_02142038 + (data_027c0004 * 0x50))), 4);
    }
    if ((u32) *var_r4 < 0xAU) {
        if (func_0206f6cc(*((M2C_UNK *) ((s8 *) &data_0214203c + (data_027c0004 * 0x50)))) != 0) {
            return;
        }
        func_02000e20(*((M2C_UNK *) ((s8 *) &data_0214203c + (data_027c0004 * 0x50))), 4);
        return;
    }
    func_02000e20(*((M2C_UNK *) ((s8 *) &data_0214203c + (data_027c0004 * 0x50))), 5);
}
