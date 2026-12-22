/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020b892c();                /* extern */
s32 func_020b8af8();                         /* extern */
s32 func_020b8c2c();                                /* extern */
extern s32 data_02109f0c;

void func_020b8b00(M2C_UNK arg0) {
    if (func_020b8c2c() == 0) {
        func_020b892c(data_02109f0c, 1);
    }
    if (func_020b8af8(arg0) == 0) {
        return;
    }
    do {
        func_020b892c(data_02109f0c, 1);
    } while (func_020b8af8(arg0) != 0);
}
