/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0204fef8();           /* extern */
M2C_UNK func_0206e6e0();                /* extern */
void *func_0206eef8();                      /* extern */
M2C_UNK func_02073c30();                      /* extern */
M2C_UNK func_0207a674();                      /* extern */
extern M2C_UNK data_020e8250;

void func_020720ec(void *arg0) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = func_0206eef8(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 0x84));
    func_02073c30(arg0);
    temp_r0                      = M2C_FIELD(arg0, s32 *, 0x40) - 0x32;
    M2C_FIELD(arg0, s32 *, 0x40) = temp_r0;
    if (temp_r0 <= 0) {
        func_0206e6e0(M2C_FIELD(arg0, s32 *, 0), 0x15);
        func_0207a674(arg0);
        return;
    }
    if (temp_r0 <= 0x96) {
        M2C_FIELD(temp_r4, s32 *, 0x1FC) = 2;
        func_0204fef8(temp_r4, &data_020e8250);
        return;
    }
    if (temp_r0 > 0x12C) {
        return;
    }
    M2C_FIELD(temp_r4, s32 *, 0x1FC) = 1;
    func_0204fef8(temp_r4, &data_020e8250);
}
