#include "m2c.h"

M2C_UNK func_0200b290();            /* extern */
s32 func_0200b9d0();                                /* extern */
M2C_UNK func_0200bb98();                            /* extern */
s32 func_0202dc7c();                                /* extern */
M2C_UNK func_0205a06c();                     /* extern */
extern M2C_UNK data_02164f70;
extern s8 data_02164f82;
extern s32 data_02165094;

void func_020b3ec8(void) {
    if (func_0200b9d0() == 0) {
        return;
    }
    if (func_0202dc7c() == 0) {
        return;
    }
    data_02165094                       = 1;
    data_02164f82                       = 4;
    M2C_FIELD(&data_02164f70, s32 *, 0) = 2;
    M2C_FIELD(&data_02164f70, s32 *, 4) = 0x21;
    func_0200b290(0, 0);
    func_0200bb98();
    func_0205a06c(2);
}
