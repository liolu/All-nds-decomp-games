/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004174();              /* extern */
M2C_UNK func_02004184();              /* extern */
M2C_UNK func_0203dac8();                         /* extern */
extern M2C_UNK data_020c3570;
extern M2C_UNK data_020c3598;

void func_0203dd7c(s32 arg0) {
    func_0203dac8(0xA);
    if (M2C_FIELD(&data_020c3570, s32 *, 0x2C) != arg0) {
        if (M2C_FIELD(&data_020c3570, s32 *, 0x2C) != 0) {
            func_02004184(M2C_FIELD(&data_020c3570, s32 *, 0x2C) + 4, &data_020c3598);
        }
        M2C_FIELD(&data_020c3570, s32 *, 0x2C) = arg0;
        if (arg0 != 0) {
            func_02004174(arg0 + 4, &data_020c3598);
        }
    }
}
