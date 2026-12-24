/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02131bd0();                      /* extern */
M2C_UNK func_021371d8();          /* extern */
M2C_UNK func_021375a8();                         /* extern */
M2C_UNK func_021376bc();                         /* extern */
s32 func_02137700();                                /* extern */
M2C_UNK func_0213b39c();                      /* extern */
M2C_UNK func_0213b3ac();                      /* extern */

void func_02131b80(void *arg0) {
    s32 temp_r5;

    if (((s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F) != 0) {
        func_021371d8(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
        func_0213b39c(arg0 + 8);
        func_0213b3ac(arg0 + 0x14);
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~2);
        temp_r5                      = func_02137700();
        func_021375a8(1);
        func_021376bc(temp_r5);
    }
    func_02131bd0(arg0);
}
