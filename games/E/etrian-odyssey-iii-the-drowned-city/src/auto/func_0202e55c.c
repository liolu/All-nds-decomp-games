/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02005578();                            /* extern */
s32 func_020091e4();                    /* extern */
M2C_UNK func_0202e524();                            /* extern */
extern M2C_UNK data_020ff600;

void func_0202e55c(s32 arg0) {
    func_0202e524();
    if (func_020091e4(0, arg0) != 0) {
        M2C_FIELD(&data_020ff600, s32 *, 4) = arg0;
        return;
    }
    func_02005578();
}
