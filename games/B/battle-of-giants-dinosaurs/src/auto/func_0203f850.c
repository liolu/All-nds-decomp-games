/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0203f3b0();                                /* extern */
s32 func_0203f8b4();                             /* extern */
s32 func_0203f950();                             /* extern */
M2C_UNK func_0203f9c0();                    /* extern */
M2C_UNK func_0203f9cc();                    /* extern */
M2C_UNK func_0203fc68();                         /* extern */
M2C_UNK func_0203fc70();                         /* extern */
extern M2C_UNK data_020c2878;

void func_0203f850(void) {
    func_0203f9c0(2, func_0203f8b4(2));
    func_0203f9cc(2, func_0203f950(2));
    if ((M2C_FIELD(&data_020c2878, s32 *, 4) == 0) || ((func_0203f3b0() & 3) == 1)) {
        func_0203fc68(0x0200002B);
        func_0203fc70(0x023E0021);
    }
}
