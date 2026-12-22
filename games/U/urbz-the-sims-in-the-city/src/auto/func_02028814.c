/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02026ebc();                            /* extern */
M2C_UNK func_020271c4();                            /* extern */
M2C_UNK func_02027290();                            /* extern */
M2C_UNK func_020273b8();                            /* extern */
M2C_UNK func_02070d34();                            /* extern */
extern s32 data_027c0004;
extern M2C_UNK data_027c0084;

void func_02028814(void) {
    u32 temp_r0;

    temp_r0 = *((M2C_UNK *) ((s8 *) &data_027c0084 + (data_027c0004 * 0x8C)));
    switch (temp_r0) {
        default:
            break;
        case 0:
            func_020273b8();
            break;
        case 1:
            func_02027290();
            break;
        case 3:
            func_020271c4();
            break;
        case 4:
            func_02026ebc();
            break;
    }
    func_02070d34();
}
