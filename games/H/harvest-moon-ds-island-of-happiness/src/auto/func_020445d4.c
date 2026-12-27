#include "m2c.h"

M2C_UNK func_0203c8a4();                         /* extern */
M2C_UNK func_0204453c();                            /* extern */
extern M2C_UNK data_02115108;

void func_020445d4(void) {
    func_0203c8a4(M2C_FIELD(&data_02115108, s32 *, 0x10));
    func_0203c8a4(M2C_FIELD(&data_02115108, s32 *, 0xC));
    func_0204453c();
    M2C_FIELD(&data_02115108, s8 *, 0) = 0;
}
