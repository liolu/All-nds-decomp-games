#include "m2c.h"

M2C_UNK func_02089c84(); /* extern */
M2C_UNK func_02089ccc(); /* extern */
M2C_UNK func_02089ce4();                /* extern */
M2C_UNK func_02089d0c(); /* extern */
M2C_UNK func_02089f58();              /* extern */
M2C_UNK func_02089f74();              /* extern */
M2C_UNK func_02089f90();              /* extern */
M2C_UNK func_02089fac();              /* extern */

void func_ov020_021fefc4(void *arg0) {
    func_02089c84(arg0 + 0x1308, 0, 0, 0);
    func_02089ccc(arg0 + 0x1308, 0, 0, 0xFF, 0xBF);
    func_02089ce4(arg0 + 0x1308, 1);
    func_02089d0c(arg0 + 0x1308, 0x1E, 0x3FAAE3DA, 0x3DCCCCCD, 0x42700000);
    M2C_FIELD(arg0, s32 *, 0x2C4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C8) = 0x3000;
    M2C_FIELD(arg0, s32 *, 0x2CC) = 0x6000;
    M2C_FIELD(arg0, s32 *, 0x2F4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2F8) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x2FC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2E8) = -0x1000;
    M2C_FIELD(arg0, s32 *, 0x2EC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2F0) = 0;
    func_02089f74(arg0 + 0x1308, arg0 + 0x2C4);
    func_02089f90(arg0 + 0x1308, arg0 + 0x2E8);
    func_02089f58(arg0 + 0x1308, arg0 + 0x2F4);
    func_02089fac(arg0 + 0x1308, arg0 + 0x2D0);
}
