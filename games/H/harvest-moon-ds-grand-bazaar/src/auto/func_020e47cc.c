#include "m2c.h"

M2C_UNK func_020c3f38();           /* extern */
M2C_UNK func_020eda58();            /* extern */
extern M2C_UNK data_0227e314;

void func_020e47cc(M2C_UNK arg0) {
    func_020c3f38(M2C_FIELD(&data_0227e314, s32 *, 4), M2C_FIELD(&data_0227e314, s32 *, 8), 0x20);
    func_020eda58(1, arg0);
}
