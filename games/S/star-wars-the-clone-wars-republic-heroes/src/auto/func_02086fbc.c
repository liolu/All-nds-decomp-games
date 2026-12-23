/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02087164();                            /* extern */
M2C_UNK func_02087190();                            /* extern */
M2C_UNK func_0208734c();                            /* extern */
s32 func_020887a4();                                /* extern */
extern M2C_UNK data_020c42d8;

void func_02086fbc(s32 arg0) {
    M2C_FIELD(&data_020c42d8, s16 *, 4) = (s16) (1 << arg0);
    func_0208734c();
    if (func_020887a4() == 4) {
        func_02087190();
        return;
    }
    func_02087164();
}
