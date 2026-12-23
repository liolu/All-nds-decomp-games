/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200644c();                            /* extern */
M2C_UNK func_02048c50();                            /* extern */
M2C_UNK func_0208cbb8();                            /* extern */
M2C_UNK func_020e2a70();                            /* extern */
M2C_UNK func_020ed9cc();               /* extern */
M2C_UNK func_020edd00();                         /* extern */
extern M2C_UNK data_02139bc0;

void func_0200668c(s32 arg0) {
    if (M2C_FIELD(&data_02139bc0, u8 *, 1) != 0) {
        if (arg0 == 1) {
            func_02048c50();
            func_0208cbb8();
            func_020ed9cc(0xFFFF, 0, 0);
            func_020edd00(2);
            func_0200644c();
        } else {
            func_0208cbb8();
        }
        func_020e2a70();
    }
}
