/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_020077e8();                   /* extern */
M2C_UNK func_0200786c();                   /* extern */
s32 func_02008ae0();                                /* extern */
M2C_UNK func_02008af4();                         /* extern */
s32 func_02027bb4();                         /* extern */
M2C_UNK func_020d225c();          /* extern */
extern M2C_UNK data_020fd3e0;
extern M2C_UNK data_020fd3f4;
extern M2C_UNK data_021102b0;
extern M2C_UNK data_02110368;

s32 func_0207d38c(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r4;
    u32 temp_r5;

    func_020077e8(&data_021102b0);
    temp_r4 = func_02008ae0();
    temp_r5 = func_02027bb4(arg0) & 0xF;
    func_0200786c(&data_021102b0);
    func_02008af4(temp_r4);
    if (temp_r5 == 0) {
        func_020d225c(&data_020fd3e0, arg1);
        return 0;
    }
    if (temp_r5 <= 0xFU) {
        return *((M2C_UNK *) ((s8 *) &data_02110368 + ((temp_r5 - 1) * 4)));
    }
    func_020d225c(&data_020fd3f4, arg1);
    return 0;
}
