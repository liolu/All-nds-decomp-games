/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02094034();                                /* extern */
s32 func_02094588();                             /* extern */
s32 func_02094624();                             /* extern */
M2C_UNK func_02094694();                    /* extern */
M2C_UNK func_020946a0();                    /* extern */
M2C_UNK func_020949a0();                         /* extern */
M2C_UNK func_020949a8();                         /* extern */
extern M2C_UNK data_020c9374;

void func_02094524(void) {
    func_02094694(2, func_02094588(2));
    func_020946a0(2, func_02094624(2));
    if ((M2C_FIELD(&data_020c9374, s32 *, 4) == 0) || ((func_02094034() & 3) == 1)) {
        func_020949a0(0x0200002B);
        func_020949a8(0x023E0021);
    }
}
