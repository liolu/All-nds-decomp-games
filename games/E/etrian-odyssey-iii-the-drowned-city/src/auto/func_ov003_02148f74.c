/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0207b898();                         /* extern */
M2C_UNK func_0207b9a8();                /* extern */
M2C_UNK func_0207bab8();                         /* extern */
M2C_UNK func_0207bce0(); /* extern */
M2C_UNK func_0207be10();       /* extern */
M2C_UNK func_0207be64();                /* extern */
extern M2C_UNK data_ov003_02165f2c;
extern M2C_UNK data_ov003_02165f4c;
extern M2C_UNK func_ov003_02148d50;
extern M2C_UNK func_ov003_02148d70;

void func_ov003_02148f74(void *arg0) {
    s32 temp_r0;

    temp_r0                      = func_0207b898(1);
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r0;
    func_0207b9a8(temp_r0, 0x10);
    func_0207bce0(M2C_FIELD(arg0, s32 *, 0x10), &data_ov003_02165f2c, 0, &func_ov003_02148d50, 0);
    func_0207bce0(M2C_FIELD(arg0, s32 *, 0x10), &data_ov003_02165f4c, 1, &func_ov003_02148d70, 0);
    func_0207be10(M2C_FIELD(arg0, s32 *, 0x10), -0x87, 0x5E);
    func_0207bab8(M2C_FIELD(arg0, s32 *, 0x10));
    func_0207be64(M2C_FIELD(arg0, s32 *, 0x10), 2);
}
