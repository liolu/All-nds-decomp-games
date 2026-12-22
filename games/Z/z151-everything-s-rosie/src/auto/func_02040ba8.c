/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02010b70();                            /* extern */
M2C_UNK func_0201398c();                   /* extern */
M2C_UNK func_0201d23c();                            /* extern */
s32 func_02020c38();                             /* extern */
extern M2C_UNK data_020700dc;

void func_02040ba8(void *arg0, u32 arg1) {
    s32 temp_r0;

    if (arg1 > -0xE0000001U) {
        func_0201d23c();
    }
    temp_r0 = func_02020c38(arg1 * 8);
    if (temp_r0 == 0) {
        func_0201398c(&data_020700dc);
        func_02010b70();
    }
    M2C_FIELD(arg0, s32 *, 0) = temp_r0;
    M2C_FIELD(arg0, u32 *, 8) = arg1;
}
