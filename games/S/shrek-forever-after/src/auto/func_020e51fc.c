/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020e3960();                   /* extern */
s32 func_020e4f94(); /* extern */
M2C_UNK func_020e502c();   /* extern */
s32 func_020ecc20();                                /* extern */
M2C_UNK func_020ecc34();                         /* extern */
M2C_UNK func_020ecfa8();                            /* extern */
extern s32 data_0214d378;
extern M2C_UNK data_0214d37c;
extern M2C_UNK func_020e517c;

void func_020e51fc(void) {
    s32 temp_r4;
    s32 var_r0;

    temp_r4 = func_020ecc20();
    if (data_0214d378 != 0) {
        if (2 & M2C_FIELD(&data_0214d37c, s32 *, 0x14)) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        if (var_r0 == 0) {
            goto block_5;
        }
    } else {
    block_5:
        func_020e3960(&data_0214d37c);
        func_020e502c(&data_0214d37c, &func_020e517c, -1);
        if (func_020e4f94(&data_0214d37c, 0, 0, 0, 0, 0, 0, 0) == 0) {
            func_020ecfa8();
        }
        data_0214d378 = 1;
    }
    func_020ecc34(temp_r4);
}
