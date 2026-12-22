#include "m2c.h"

M2C_UNK func_020077e8();                   /* extern */
M2C_UNK func_0200786c();                   /* extern */
s32 func_02008ae0();                                /* extern */
M2C_UNK func_02008af4();                         /* extern */
s32 func_02027ae8();                             /* extern */
extern M2C_UNK data_021102b0;

s32 func_0207d418(void *arg0) {
    s32 temp_r4;
    s32 temp_r5;

    func_020077e8(&data_021102b0);
    temp_r5 = func_02008ae0();
    temp_r4 = func_02027ae8(M2C_FIELD(arg0, s32 *, 0x1C));
    func_0200786c(&data_021102b0);
    func_02008af4(temp_r5);
    return temp_r4;
}
