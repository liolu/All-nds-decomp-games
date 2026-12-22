#include "m2c.h"

M2C_UNK func_020ae62c();              /* extern */
M2C_UNK func_ov000_021c0980();             /* extern */
extern M2C_UNK data_0216675c;
extern M2C_UNK data_ov000_021f4d04;

void func_020ae9e8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x10) == -1) {
        return;
    }
    func_ov000_021c0980(&data_ov000_021f4d04);
    M2C_FIELD(arg0, s32 *, 0x10) = -1;
    func_020ae62c(&data_0216675c, M2C_FIELD(arg0, s16 *, 0x38));
    M2C_FIELD(arg0, s16 *, 0x38) = 0;
}
