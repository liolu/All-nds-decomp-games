/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov118_022362f8();                /* extern */
M2C_UNK func_ov118_02236400();           /* extern */
M2C_UNK func_ov118_022364a4();      /* extern */

void func_ov118_02235c8c(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s16 *, 0x3B8) = arg1;
    func_ov118_02236400(arg0, M2C_FIELD(arg0, s16 *, 0x3B8));
    if (M2C_FIELD(arg0, u8 *, 0x3D8) == 0) {
        func_ov118_022364a4(arg0, M2C_FIELD(arg0, s16 *, 0x3B8), M2C_FIELD(arg0, s32 *, 0x3C4));
        func_ov118_022362f8(arg0);
    }
}
