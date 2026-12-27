#include "m2c.h"

M2C_UNK func_02044ed0();                /* extern */
s32 func_ov002_021c5824();               /* extern */

void func_ov002_021c5ae8(void *arg0) {
    func_02044ed0(M2C_FIELD(arg0, s32 *, 0x14), 0);
    M2C_FIELD(arg0, s32 *, 0x14) =
        func_ov002_021c5824(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, u8 *, 0x18), M2C_FIELD(arg0, u8 *, 0x19));
}
