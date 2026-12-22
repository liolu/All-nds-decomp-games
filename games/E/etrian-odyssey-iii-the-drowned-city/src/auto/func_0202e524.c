/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02005578();                            /* extern */
s32 func_0202e498();                                /* extern */
extern M2C_UNK data_020ff600;

void func_0202e524(s32 arg0) {
    if (M2C_FIELD(&data_020ff600, s32 *, 4) != arg0) {
        return;
    }
    if (func_0202e498() == 0) {
        func_02005578();
    }
    M2C_FIELD(&data_020ff600, s32 *, 4) = -1;
}
