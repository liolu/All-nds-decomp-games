/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0208a088();                         /* extern */
M2C_UNK func_0208a1b4();                            /* extern */
s32 func_0208d1ec();                                /* extern */
M2C_UNK func_0208e964();                    /* extern */

void func_0208e8dc(void) {
    s32 var_r0;
    s32 var_r4;

    var_r4 = 1;
    if (((s32) (0x8000 & *(u16 *) 0x027FFFA8) >> 0xF) != 0) {
        var_r0 = func_0208d1ec();
        if (var_r0 == 4) {
            do {
                func_0208a088(0xA3A47);
                var_r0 = func_0208d1ec();
            } while (var_r0 == 4);
        }
        if (var_r0 == 0) {
            var_r4 = 0;
        }
    }
    if (var_r4 != 0) {
        func_0208e964(1, 1);
    }
    func_0208a1b4();
}
