/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020ecc9c();                         /* extern */
s32 func_020ef100();                        /* extern */
s32 func_020ef62c();                             /* extern */
s32 func_020ef650();                                /* extern */
extern s32 data_0212722c;

void func_020ef76c(void) {
    s32 temp_r7;

    func_020ecc9c(0x360000);
    temp_r7       = data_0212722c;
    data_0212722c = 0xE;
    if (func_020ef650() != 1) {
        if (func_020ef100(2, 0) != 0) {
            do {
                func_020ecc9c(0x51D23);
            } while (func_020ef100(2, 0) != 0);
        }
        if (func_020ef62c(1) == 0) {
            do {
                func_020ecc9c(5);
            } while (func_020ef62c(1) == 0);
        }
    }
    data_0212722c = temp_r7;
}
