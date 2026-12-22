#include "m2c.h"

M2C_UNK func_0209d880();                            /* extern */
M2C_UNK func_ov000_021bcb88();             /* extern */
extern M2C_UNK data_ov000_021f1b04;
extern M2C_UNK data_ov000_021f2fe4;

void func_0209d9c0(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x69) != 0) {
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x69) = 1U;
    func_0209d880();
    func_ov000_021bcb88(&data_ov000_021f2fe4);
    func_ov000_021bcb88(&data_ov000_021f1b04);
}
