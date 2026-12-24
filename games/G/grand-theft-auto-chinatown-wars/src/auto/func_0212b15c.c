/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0212b0f0();   /* extern */
M2C_UNK func_02136ea8();         /* extern */
extern M2C_UNK data_02170ae4;
extern M2C_UNK data_02170ae8;
extern M2C_UNK data_02170aec;

void func_0212b15c(s32 arg0) {
    s32 sp20[4];
    s32 sp10[4];
    s32 sp0[4];

    func_0212b0f0(sp0, &data_02170ae4, arg0);
    func_0212b0f0(sp10, &data_02170ae8, arg0);
    func_0212b0f0(sp20, &data_02170aec, arg0);
    func_02136ea8(sp0, arg0, 0x30);
}
