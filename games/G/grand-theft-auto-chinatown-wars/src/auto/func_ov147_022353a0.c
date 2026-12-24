/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02054648();                            /* extern */
s32 func_02057ba8();                          /* extern */
M2C_UNK func_0205df14();         /* extern */
M2C_UNK func_0206976c();                   /* extern */
extern u8 data_021e1045;

void func_ov147_022353a0(void *arg0) {
    s32 sp0[2];

    func_02054648();
    if ((data_021e1045 != 0) && (M2C_FIELD(arg0, s32 *, 0x94) == 2)) {
        func_0205df14(sp0, 0, 0);
        if (func_02057ba8(arg0 + 0xA4) != 0) {
            M2C_FIELD(sp0, s32 *, 4) = func_02057ba8(arg0 + 0xA4);
        }
        func_0206976c(sp0);
    }
}
