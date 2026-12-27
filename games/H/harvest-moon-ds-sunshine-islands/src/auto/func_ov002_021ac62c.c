#include "m2c.h"

M2C_UNK func_0202a014();                    /* extern */
M2C_UNK func_02075124();                    /* extern */
s32 func_ov002_021a7aa0();                          /* extern */
extern s32 data_020ec870;

void func_ov002_021ac62c(void *arg0) {
    s32 temp_r0;
    s32 temp_r4;

    if (func_ov002_021a7aa0() == 0) {
        return;
    }
    temp_r4 = data_020ec870;
    func_0202a014(temp_r4, M2C_FIELD(arg0, s32 *, 0x24));
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x28);
    if (temp_r0 == 0) {
        return;
    }
    func_02075124(temp_r0, temp_r4);
}
