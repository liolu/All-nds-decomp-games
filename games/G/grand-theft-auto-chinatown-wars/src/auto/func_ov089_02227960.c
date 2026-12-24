/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a16e8();         /* extern */

void func_ov089_02227960(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK sp0;

    func_02002008(&sp0, arg2);
    func_020a16e8(arg0 + 0x160 + (M2C_FIELD(arg0, s32 *, 0x180) * 8), arg1, &sp0);
    M2C_FIELD(arg0, s32 *, 0x180) = (s32) (M2C_FIELD(arg0, s32 *, 0x180) + 1);
}
