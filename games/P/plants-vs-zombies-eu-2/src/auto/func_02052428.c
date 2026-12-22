/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02052cec();                      /* extern */

void func_02052428(void *arg0, void *arg1) {
    s32 temp_r1;

    func_02052cec(arg1);
    temp_r1                       = M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0xC)   = (s32) (u16) M2C_FIELD(arg1, s32 *, 0x16C);
    M2C_FIELD(arg1, s32 *, 0x16C) = temp_r1;
    M2C_FIELD(arg0, s32 *, 0x10)  = (s32) (M2C_FIELD(arg0, s32 *, 0x10) - 1);
}
