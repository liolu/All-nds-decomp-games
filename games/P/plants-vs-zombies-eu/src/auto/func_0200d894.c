/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020066dc();                         /* extern */
s32 func_0200cf50();                /* extern */
s32 func_0200d69c();                         /* extern */
s32 func_0200d6d8();                                /* extern */
extern s32 data_020e1678;

void func_0200d894(void) {
    s32 temp_r4;

    func_020066dc(0x360000);
    temp_r4       = data_020e1678;
    data_020e1678 = 0xE;
    if (func_0200d6d8() != 1) {
        if (func_0200cf50(2, 0) != 0) {
            do {
                func_020066dc(0x51D23);
            } while (func_0200cf50(2, 0) != 0);
        }
        if (func_0200d69c(1) == 0) {
            do {
                func_020066dc(5);
            } while (func_0200d69c(1) == 0);
        }
    }
    data_020e1678 = temp_r4;
}
