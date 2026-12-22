/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02010b70();                            /* extern */
M2C_UNK func_02013998();                   /* extern */
M2C_UNK func_0201d248();                            /* extern */
s32 func_02020f10();                             /* extern */
extern M2C_UNK data_0207194c;

void func_0202e1d8(void *arg0, u32 arg1) {
    s32 temp_r0;

    if (arg1 > -0xFC000001U) {
        func_0201d248();
    }
    temp_r0 = func_02020f10(arg1 << 6);
    if (temp_r0 == 0) {
        func_02013998(&data_0207194c);
        func_02010b70();
    }
    M2C_FIELD(arg0, s32 *, 0) = temp_r0;
    M2C_FIELD(arg0, u32 *, 8) = arg1;
}
