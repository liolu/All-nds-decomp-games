#include "m2c.h"

s32 func_02009624();                       /* extern */
s32 func_020097d8();            /* extern */
M2C_UNK func_0204c024();                      /* extern */
M2C_UNK func_0204c480();                      /* extern */
extern M2C_UNK data_020f3c60;
extern M2C_UNK data_020fdd40;
extern M2C_UNK data_020fdd5a;
extern M2C_UNK data_02107738;

void func_020545f0(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x14) = 1;
    if ((func_02009624(&data_020fdd40) != 0) ||
        ((M2C_FIELD(&data_02107738, u8 *, 0x84) != 0) && (func_020097d8(&data_020fdd5a, &data_020f3c60) != 0))) {
        func_0204c480(arg0 + 0x150);
    }
    func_0204c024(arg0 + 0x150);
}
