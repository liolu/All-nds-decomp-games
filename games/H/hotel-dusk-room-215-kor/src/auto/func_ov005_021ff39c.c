#include "m2c.h"

M2C_UNK func_02089c84(); /* extern */
M2C_UNK func_02089ccc(); /* extern */
M2C_UNK func_02089ce4();                /* extern */
M2C_UNK func_02089d0c(); /* extern */
M2C_UNK func_02089f58();              /* extern */
M2C_UNK func_02089f74();              /* extern */
M2C_UNK func_02089f90();              /* extern */
M2C_UNK func_02089fac();              /* extern */

void func_ov005_021ff39c(void *arg0) {
    func_02089c84(arg0 + 0x5B4, 0, 0, 0);
    func_02089ccc(arg0 + 0x5B4, 0, 0, 0xFF, 0xBF);
    func_02089ce4(arg0 + 0x5B4, 1);
    func_02089d0c(arg0 + 0x5B4, 0x1E, 0x3FAAE3DA, 0x3DCCCCCD, 0x42700000);
    M2C_FIELD(arg0, s32 *, 0x2AC) = -0x2A;
    M2C_FIELD(arg0, s32 *, 0x2B0) = 0x1CA4;
    M2C_FIELD(arg0, s32 *, 0x2B4) = -0xA30;
    M2C_FIELD(arg0, s32 *, 0x2B8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BC) = -0x126;
    M2C_FIELD(arg0, s32 *, 0x2C0) = -0xA3D;
    M2C_FIELD(arg0, s32 *, 0x2DC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2E0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2E4) = -0x1000;
    M2C_FIELD(arg0, s32 *, 0x2D0) = -0x1000;
    M2C_FIELD(arg0, s32 *, 0x2D4) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x2D8) = 0;
    func_02089f74(arg0 + 0x5B4, arg0 + 0x2AC);
    func_02089f90(arg0 + 0x5B4, arg0 + 0x2D0);
    func_02089f58(arg0 + 0x5B4, arg0 + 0x2DC);
    func_02089fac(arg0 + 0x5B4, arg0 + 0x2B8);
}
