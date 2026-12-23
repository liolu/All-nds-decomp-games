/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02074f74();                         /* extern */
extern M2C_UNK data_020c4d00;
extern M2C_UNK data_020c6680;

void func_02074f50(void) {
    if (M2C_FIELD(&data_020c6680, s32 *, 0x6C) == 8) {
        func_02074f74(M2C_FIELD(&data_020c4d00, s32 *, 0x20));
        return;
    }
    func_02074f74(0xB);
}
