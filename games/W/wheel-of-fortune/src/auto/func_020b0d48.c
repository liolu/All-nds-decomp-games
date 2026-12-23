/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020ae9ec();                         /* extern */
s32 func_020b0754();                        /* extern */
s32 func_020b0c20();                             /* extern */
s32 func_020b0c44();                                /* extern */
extern s32 data_020e4b6c;

void func_020b0d48(void) {
    s32 temp_r7;

    func_020ae9ec(0x360000);
    temp_r7       = data_020e4b6c;
    data_020e4b6c = 0xE;
    if (func_020b0c44() != 1) {
        if (func_020b0754(2, 0) != 0) {
            do {
                func_020ae9ec(0x51D23);
            } while (func_020b0754(2, 0) != 0);
        }
        if (func_020b0c20(1) == 0) {
            do {
                func_020ae9ec(5);
            } while (func_020b0c20(1) == 0);
        }
    }
    data_020e4b6c = temp_r7;
}
