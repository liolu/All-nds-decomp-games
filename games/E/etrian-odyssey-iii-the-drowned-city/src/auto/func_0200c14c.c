/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02005308();                         /* extern */
s32 func_0200b83c();                /* extern */
s32 func_0200bf54();                         /* extern */
s32 func_0200bf90();                                /* extern */
extern s32 data_020e22b0;

void func_0200c14c(void) {
    s32 temp_r4;

    func_02005308(0x360000);
    temp_r4       = data_020e22b0;
    data_020e22b0 = 0xE;
    if (func_0200bf90() != 1) {
        if (func_0200b83c(2, 0) != 0) {
            do {
                func_02005308(0x51D23);
            } while (func_0200b83c(2, 0) != 0);
        }
        if (func_0200bf54(1) == 0) {
            do {
                func_02005308(5);
            } while (func_0200bf54(1) == 0);
        }
    }
    data_020e22b0 = temp_r4;
}
