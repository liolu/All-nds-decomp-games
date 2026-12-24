/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_0200100c();                       /* extern */
M2C_UNK func_020013c4();              /* extern */
extern M2C_UNK data_021714a0;
extern M2C_UNK data_02171520;
extern M2C_UNK data_02171884;
extern M2C_UNK data_021718a8;

void func_020054fc(s32 arg0) {
    if ((M2C_FIELD(&data_021714a0, u8 *, 1) != 0) && (M2C_FIELD(&data_02171520, s32 *, 0x78) != 0) &&
        (func_0200100c(&data_021718a8) > (u32) (arg0 + 0x40))) {
        func_020013c4(&data_021718a8, arg0);
        return;
    }
    func_020013c4(&data_02171884, arg0);
}
