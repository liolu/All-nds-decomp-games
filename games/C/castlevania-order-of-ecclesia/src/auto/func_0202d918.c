#include "m2c.h"

M2C_UNK func_0202d8fc();                            /* extern */
extern M2C_UNK data_020d88c4;

void func_0202d918(s32 arg0) {
    M2C_FIELD(&data_020d88c4, s32 *, 0x10) = (s32) M2C_FIELD(&data_020d88c4, s32 *, 0x14);
    M2C_FIELD(&data_020d88c4, s32 *, 0x14) = arg0;
    func_0202d8fc();
}
