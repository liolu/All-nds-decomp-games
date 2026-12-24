/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0208eaf0();      /* extern */
M2C_UNK func_02136d48();            /* extern */

s32 func_0208e3d4(void *arg0, void *arg1, void *arg2) {
    if (*M2C_FIELD(arg2, s32 **, 0x19C) != 0) {
        return 0;
    }
    func_02136d48(0, arg1, 0x18);
    func_0208eaf0(arg0, arg1, arg2);
    if (M2C_FIELD(arg1, s32 *, 0x10) == 0) {
        return 0;
    }
    M2C_FIELD(arg0, u8 *, 0x22) = (u8) (M2C_FIELD(arg0, u8 *, 0x22) + 1);
    return 1;
}
