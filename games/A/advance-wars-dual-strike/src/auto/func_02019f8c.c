/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_0201aef0();                     /* extern */
extern M2C_UNK data_02175228;
extern M2C_UNK data_022c5c38;

void func_02019f8c(s32 arg0, u32 arg1, s32 arg2) {
    u32 var_r1;

    var_r1 = arg1;
    if (var_r1 < 0x21U) {
        var_r1 = (u32) (u8) (var_r1 | (arg2 << 8));
    }
    M2C_FIELD(&data_022c5c38, s16 *, 2)                   = (s16) var_r1;
    M2C_FIELD(func_0201aef0(&data_02175228), s32 *, 0x14) = arg0;
}
