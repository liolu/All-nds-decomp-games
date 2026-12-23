/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
M2C_UNK func_02011b8c();                            /* extern */
s32 func_02014720();                                /* extern */
M2C_UNK func_02014850();               /* extern */
M2C_UNK func_0205e50c();                      /* extern */
M2C_UNK func_0205e750();                      /* extern */

void func_0205e400(void *arg0) {
    func_02011b48();
    func_02011b8c();
    func_02014850(func_02014720(), 1, 0);
    M2C_FIELD(arg0, s32 *, 0x634) = (s32) (M2C_FIELD(arg0, s32 *, 0x634) + 1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x634) >= 8) {
        M2C_FIELD(arg0, s32 *, 0x634) = 7;
        M2C_FIELD(arg0, s32 *, 0x638) = (s32) (M2C_FIELD(arg0, s32 *, 0x638) + 1);
        if ((s32) M2C_FIELD(arg0, s32 *, 0x638) > (s32) (M2C_FIELD(arg0, s32 *, 0x63C) - 8)) {
            M2C_FIELD(arg0, s32 *, 0x634) = 0;
            M2C_FIELD(arg0, s32 *, 0x638) = (s32) M2C_FIELD(arg0, s32 *, 0x634);
        }
        func_0205e750(arg0);
    }
    func_0205e50c(arg0);
}
