/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02084a84();              /* extern */
M2C_UNK func_02092e1c();             /* extern */
M2C_UNK func_020936f4(); /* extern */
extern M2C_UNK data_020a7160;

s32 func_02084a34(s32 arg0, s32 arg1, s32 arg2, u32 arg3) {
    s32 sp10;
    M2C_UNK spC;

    if (arg0 != 2) {
        return 0;
    }
    if (arg3 < 0x10U) {
        return 0;
    }
    func_02092e1c(arg1, &sp10, 4);
    func_02084a84(sp10, &spC);
    func_020936f4(arg2, 0x10, &data_020a7160, M2C_FIELD(&spC, u8 *, 3), (s32) M2C_FIELD(&spC, u8 *, 2),
                  (s32) M2C_FIELD(&spC, u8 *, 1), (s32) M2C_FIELD(&spC, u8 *, 0));
    return arg2;
}
