#include "m2c.h"

M2C_UNK func_02089c84(); /* extern */
M2C_UNK func_02089ccc(); /* extern */
M2C_UNK func_02089ce4();                /* extern */
M2C_UNK func_02089d0c(); /* extern */
M2C_UNK func_02089f58();              /* extern */
M2C_UNK func_02089f74();              /* extern */
M2C_UNK func_02089f90();              /* extern */
M2C_UNK func_02089fac();              /* extern */

void func_ov002_021ff20c(void *arg0) {
    func_02089c84(arg0 + 0xA30, 0, 0, 0);
    func_02089ccc(arg0 + 0xA30, 0, 0, 0xFF, 0xBF);
    func_02089ce4(arg0 + 0xA30, 1);
    func_02089d0c(arg0 + 0xA30, 0x1E, 0x3FAAE3DA, 0x40000000, 0x40800000);
    M2C_FIELD(arg0, s32 *, 0x2C0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C4) = -0x800;
    M2C_FIELD(arg0, s32 *, 0x2C8) = 0x3000;
    M2C_FIELD(arg0, s32 *, 0x2F0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2F4) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x2F8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2CC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D0) = -0x800;
    M2C_FIELD(arg0, s32 *, 0x2D4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2E4) = -0x1000;
    M2C_FIELD(arg0, s32 *, 0x2E8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2EC) = 0;
    func_02089f74(arg0 + 0xA30, arg0 + 0x2C0);
    func_02089f90(arg0 + 0xA30, arg0 + 0x2E4);
    func_02089f58(arg0 + 0xA30, arg0 + 0x2F0);
    func_02089fac(arg0 + 0xA30, arg0 + 0x2CC);
}
