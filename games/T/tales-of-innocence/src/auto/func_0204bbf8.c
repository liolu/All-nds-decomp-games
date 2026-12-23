/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020475e0();          /* extern */
M2C_UNK func_02047990();                         /* extern */
M2C_UNK func_02047aa4();                         /* extern */
s32 func_02047ae8();                                /* extern */
M2C_UNK func_02048c90();                      /* extern */
M2C_UNK func_02048ca0();                      /* extern */
M2C_UNK func_0204bc48();                      /* extern */

void func_0204bbf8(void *arg0) {
    s32 temp_r5;

    if (((s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F) != 0) {
        func_020475e0(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
        func_02048c90(arg0 + 8);
        func_02048ca0(arg0 + 0x14);
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~2);
        temp_r5                      = func_02047ae8();
        func_02047990(1);
        func_02047aa4(temp_r5);
    }
    func_0204bc48(arg0);
}
