/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004174();              /* extern */
M2C_UNK func_02004184();              /* extern */
extern M2C_UNK data_020c419c;
extern M2C_UNK data_020c41b0;

void func_0205138c(s32 arg0) {
    if ((M2C_FIELD(&data_020c419c, u8 *, 2) == 0) && (M2C_FIELD(&data_020c419c, s32 *, 0x18) != arg0)) {
        if (M2C_FIELD(&data_020c419c, s32 *, 0x18) != 0) {
            func_02004184(M2C_FIELD(&data_020c419c, s32 *, 0x18) + 4, &data_020c41b0);
        }
        M2C_FIELD(&data_020c419c, s32 *, 0x18) = arg0;
        if (arg0 != 0) {
            func_02004174(arg0 + 4, &data_020c41b0);
        }
    }
}
