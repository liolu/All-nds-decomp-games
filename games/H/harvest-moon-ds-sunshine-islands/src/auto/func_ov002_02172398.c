#include "m2c.h"

s32 func_0205fed8();                                /* extern */
s32 func_0205ff2c();                                /* extern */
M2C_UNK func_ov002_021711b0();           /* extern */
s32 func_ov002_021d11f4();                       /* extern */
extern void *data_02150a9c;

void func_ov002_02172398(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x68) == 0) {
        return;
    }
    if (func_0205fed8() == 0) {
        return;
    }
    if (func_ov002_021d11f4(M2C_FIELD(data_02150a9c, s32 *, 0x154) + 0x14) != 0) {
        return;
    }
    func_ov002_021711b0(arg0, func_0205ff2c());
}
