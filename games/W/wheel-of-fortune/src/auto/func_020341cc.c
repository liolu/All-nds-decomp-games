/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0203047c();                            /* extern */
M2C_UNK func_02034274();              /* extern */
s32 func_0203443c();                       /* extern */
s32 func_02035434();                       /* extern */
extern M2C_UNK data_020f1094;
extern M2C_UNK data_020f10bc;
extern s32 data_020f10c4;
extern M2C_UNK data_020f10c8;

void func_020341cc(void) {
    func_0203047c();
    if ((func_0203443c(&data_020f10bc) == 0) && (func_02035434(&data_020f10bc) == 0) &&
        (M2C_FIELD(&data_020f1094, s32 *, 0x30) != 1)) {
        func_02034274(data_020f10c4, &data_020f10c8);
    }
}
