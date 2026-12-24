/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020538d0();                            /* extern */
s32 func_ov163_02235b88();          /* extern */
extern M2C_UNK data_ov163_02235f80;

void func_ov163_02235350(void *arg0, void *arg1) {
    func_020538d0();
    if (func_ov163_02235b88(arg0, M2C_FIELD(arg1, s16 *, 8), M2C_FIELD(arg1, s16 *, 0xA)) != 0) {
        M2C_FIELD(arg0, s8 *, 0xE8)               = 1;
        M2C_FIELD(&data_ov163_02235f80, s32 *, 4) = (s32) M2C_FIELD(arg1, s16 *, 8);
        M2C_FIELD(&data_ov163_02235f80, s32 *, 0) = (s32) M2C_FIELD(arg1, s16 *, 0xA);
    }
}
