/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0204fa78();                      /* extern */

void func_020522f8(void *arg0, void *arg1) {
    s32 temp_r1;

    func_0204fa78(arg1);
    temp_r1                       = M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0xC)   = (s32) (u16) M2C_FIELD(arg1, s32 *, 0x208);
    M2C_FIELD(arg1, s32 *, 0x208) = temp_r1;
    M2C_FIELD(arg0, s32 *, 0x10)  = (s32) (M2C_FIELD(arg0, s32 *, 0x10) - 1);
}
