/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0207dbf0();                        /* extern */
M2C_UNK func_0209c314();                            /* extern */
M2C_UNK func_0209dfa8();                   /* extern */
extern M2C_UNK data_020e136c;

void func_0207873c(s32 *arg0, void *arg1) {
    u32 var_r4;

    var_r4 = 0;
    *arg0  = 0;
    if (M2C_FIELD(arg1, s32 *, 0x190) != 0) {
        do {
            if (func_0207dbf0(M2C_FIELD(arg1, s32 *, 0x190), var_r4) != 0) {
                if (var_r4 >= 4U) {
                    func_0209dfa8(&data_020e136c);
                    func_0209c314();
                }
                *arg0 |= 1 << var_r4;
            }
            var_r4 += 1;
        } while ((s32) var_r4 < 4);
    }
}
