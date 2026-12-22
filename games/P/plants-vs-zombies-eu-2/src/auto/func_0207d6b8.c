/* compiler: dsi/1.1 */
#include "m2c.h"

void *func_020591cc();        /* extern */
s32 func_0206692c();               /* extern */
s32 func_0207746c();                                /* extern */
M2C_UNK func_02080dec(); /* extern */
extern M2C_UNK data_020e8744;

void func_0207d6b8(void *arg0) {
    void *temp_r0;

    func_02080dec(arg0, &data_020e8744, 3, 0x14, 0x41C00000);
    temp_r0 = func_020591cc(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0x80), M2C_FIELD(arg0, s32 *, 0x1C), 2);
    if (temp_r0 == NULL) {
        return;
    }
    if (func_0207746c() != 0) {
        return;
    }
    if (M2C_FIELD(temp_r0, s32 *, 0x24) == 0x2F) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x118)    = (s32) M2C_FIELD(temp_r0, s32 *, 0x148);
    M2C_FIELD(temp_r0, s32 *, 0x124) = 1;
    M2C_FIELD(arg0, s32 *, 0x20)     = func_0206692c(0x4A768, M2C_FIELD(arg0, s32 *, 0x1C), 0);
}
