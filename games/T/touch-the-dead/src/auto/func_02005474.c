/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02000ffc();                                /* extern */
M2C_UNK func_0200100c();                         /* extern */
s32 func_02063c40();                             /* extern */
M2C_UNK func_02064598();                         /* extern */
M2C_UNK func_02064644();                         /* extern */
extern M2C_UNK data_020afe74;

void func_02005474(void *arg0) {
    s32 temp_r4;
    s32 temp_r6;

    temp_r4 = func_02063c40(0xB85C5A55);
    temp_r6 = func_02063c40(0xEC6002B8);
    func_02064598(temp_r4);
    func_02064598(temp_r6);
    if (M2C_FIELD(arg0, u16 *, 0x30) == 0x19) {
        func_0200100c(0);
        func_02064644(temp_r6);
    } else {
        func_0200100c(1);
        func_02064644(temp_r4);
    }
    if (M2C_FIELD(&data_020afe74, s32 *, 4) != func_02000ffc()) {
        M2C_FIELD(&data_020afe74, s32 *, 0x34) = 1;
    }
}
