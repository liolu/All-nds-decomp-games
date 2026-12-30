#include "m2c.h"

M2C_UNK func_02089c84(); /* extern */
M2C_UNK func_02089ccc(); /* extern */
M2C_UNK func_02089ce4();                /* extern */
M2C_UNK func_02089d0c(); /* extern */
M2C_UNK func_02089f58();              /* extern */
M2C_UNK func_02089f74();              /* extern */
M2C_UNK func_02089f90();              /* extern */
M2C_UNK func_02089fac();              /* extern */

void func_ov003_021fe07c(void *arg0) {
    func_02089c84(arg0 + 0x97C, 0, 0, 0);
    func_02089ccc(arg0 + 0x97C, 0x20, 0, 0xDF, 0xBF);
    func_02089ce4(arg0 + 0x97C, 1);
    func_02089d0c(arg0 + 0x97C, 0x1E, 0x3F800000, 0x3DCCCCCD, 0x42700000);
    M2C_FIELD(arg0, s32 *, 0x2A4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2A8) = 0x5000;
    M2C_FIELD(arg0, s32 *, 0x2AC) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x2D4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D8) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x2DC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2B0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2B4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2B8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C8) = -0x1000;
    M2C_FIELD(arg0, s32 *, 0x2CC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D0) = 0;
    func_02089f74(arg0 + 0x97C, arg0 + 0x2A4);
    func_02089f90(arg0 + 0x97C, arg0 + 0x2C8);
    func_02089f58(arg0 + 0x97C, arg0 + 0x2D4);
    func_02089fac(arg0 + 0x97C, arg0 + 0x2B0);
}
