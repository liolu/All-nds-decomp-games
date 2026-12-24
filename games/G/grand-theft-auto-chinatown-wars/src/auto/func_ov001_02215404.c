/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02130d80(); /* extern */
s32 func_ov001_0221497c();                  /* extern */
M2C_UNK func_ov001_02214988();    /* extern */
M2C_UNK func_ov001_02214a0c();    /* extern */
M2C_UNK func_ov001_02214b10();         /* extern */

void func_ov001_02215404(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp10;
    s32 temp_r0;

    temp_r0 = func_ov001_0221497c(arg3, 0);
    sp10    = temp_r0;
    func_ov001_02214988(arg3, -1, 0, 0);
    func_ov001_02214a0c(arg3, -1, 0, 0xF);
    func_ov001_02214b10(arg3, -1, arg4);
    func_02130d80(temp_r0, M2C_FIELD(arg0, u8 *, 0x2E), M2C_FIELD(arg0, u8 *, 0x2F), arg1, arg2, 0,
                  (s32) M2C_FIELD(arg0, u16 *, 0x2C), 2);
}
