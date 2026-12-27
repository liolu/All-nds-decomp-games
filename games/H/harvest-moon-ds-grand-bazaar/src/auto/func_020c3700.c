#include "m2c.h"

M2C_UNK func_020c4064();       /* extern */
extern M2C_UNK data_02279c84;

void func_020c3700(s32 arg0) {
    M2C_FIELD(&data_02279c84, s32 *, 4) = arg0;
    func_020c4064(arg0, 0, 0x21C);
}
