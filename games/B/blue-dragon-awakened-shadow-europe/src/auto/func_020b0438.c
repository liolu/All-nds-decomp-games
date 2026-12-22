#include "m2c.h"

M2C_UNK func_020af870();          /* extern */
extern M2C_UNK data_021667f0;
extern M2C_UNK data_02166c34;

void func_020b0438(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x31) != 0) {
        return;
    }
    func_020af870(&data_02166c34, 0);
    func_020af870(&data_021667f0, 2);
    M2C_FIELD(arg0, s8 *, 0x20) = 1;
    M2C_FIELD(arg0, u8 *, 0x31) = 1U;
}
