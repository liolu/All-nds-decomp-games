#include "m2c.h"

s8 func_0204ecc4();                                 /* extern */
M2C_UNK func_0205f198();                         /* extern */
s32 func_0205f278();                                /* extern */
M2C_UNK func_ov002_021711b0();           /* extern */
extern void *data_020f57c0;

void func_ov002_02171244(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x68) == 0) {
        return;
    }
    if (func_0205f278() == 0) {
        return;
    }
    M2C_FIELD(data_020f57c0, s8 *, 0x1083D) = func_0204ecc4();
    func_0205f198(M2C_FIELD(arg0, s32 *, 0x68));
    func_ov002_021711b0(arg0, 0x2D7);
}
