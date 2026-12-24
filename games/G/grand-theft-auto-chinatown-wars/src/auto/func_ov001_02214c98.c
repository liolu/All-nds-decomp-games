/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u8 func_0213312c();                         /* extern */
M2C_UNK func_02134d50();                         /* extern */
s32 func_02134d74();                             /* extern */
M2C_UNK func_02136a60();                            /* extern */

void func_ov001_02214c98(void *arg0, s32 arg1) {
    s32 temp_r7;
    u8 temp_r0;

    temp_r7 = func_02134d74(1);
    temp_r0 = func_0213312c(M2C_FIELD(arg0, u8 *, 3) + 1, M2C_FIELD(arg0, u16 *, 0));
    if (temp_r0 == M2C_FIELD(arg0, u8 *, 2)) {
        func_02136a60();
    }
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 3) * 4)), s32 *, 4) = arg1;
    M2C_FIELD(arg0, u8 *, 3)                                     = temp_r0;
    func_02134d50(temp_r7);
}
