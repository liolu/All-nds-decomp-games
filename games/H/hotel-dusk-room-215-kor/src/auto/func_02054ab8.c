#include "m2c.h"

s32 func_02009614();                       /* extern */
s32 func_020097c8();            /* extern */
M2C_UNK func_0204c3b0();                      /* extern */
M2C_UNK func_0204c8cc();                      /* extern */
extern M2C_UNK data_020f4408;
extern M2C_UNK data_020fdc80;
extern M2C_UNK data_020fdc9a;
extern M2C_UNK data_02107afc;

void func_02054ab8(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x14) = 1;
    if ((func_02009614(&data_020fdc80) != 0) ||
        ((M2C_FIELD(&data_02107afc, u8 *, 0x84) != 0) && (func_020097c8(&data_020fdc9a, &data_020f4408) != 0))) {
        func_0204c8cc(arg0 + 0x150);
    }
    func_0204c3b0(arg0 + 0x150);
}
