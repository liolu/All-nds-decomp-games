/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0208913c();         /* extern */
M2C_UNK func_020893f8();                    /* extern */
M2C_UNK func_0208a684();               /* extern */
s32 func_0208b558();                   /* extern */
s32 func_0208eb40();                                /* extern */
extern M2C_UNK data_020d48a8;

s32 func_0208ebf8(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r0 = func_0208eb40();
    if (temp_r0 == 0) {
        return 8;
    }
    func_0208a684(arg0, temp_r0, arg1);
    func_020893f8(temp_r0, arg1);
    temp_r5 = func_0208b558(0xA, temp_r0, 0);
    func_0208913c(&data_020d48a8, temp_r0, 1);
    if (temp_r5 < 0) {
        return 8;
    }
    return 2;
}
