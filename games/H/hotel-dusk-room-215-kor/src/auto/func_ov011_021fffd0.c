#include "m2c.h"

M2C_UNK func_02089c84(); /* extern */
M2C_UNK func_02089ccc(); /* extern */
M2C_UNK func_02089ce4();                /* extern */
M2C_UNK func_02089d0c();     /* extern */
M2C_UNK func_02089f58();              /* extern */
M2C_UNK func_02089f74();              /* extern */
M2C_UNK func_02089f90();              /* extern */
M2C_UNK func_02089fac();              /* extern */
extern M2C_UNK data_ov011_02205820;

void func_ov011_021fffd0(void *arg0) {
    func_02089c84(arg0 + 0x9B8, 0, 0, 0);
    func_02089ccc(arg0 + 0x9B8, 0, 0, 0xFF, 0xBF);
    func_02089ce4(arg0 + 0x9B8, 1);
    func_02089d0c(arg0 + 0x9B8, M2C_FIELD(&data_ov011_02205820, s16 *, 0), 0x3FAAE3DA, 0x3DCCCCCD, 0x42700000);
    M2C_FIELD(arg0, s32 *, 0x2B4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2B8) = 0x2000;
    M2C_FIELD(arg0, s32 *, 0x2BC) = -0x3000;
    M2C_FIELD(arg0, s32 *, 0x2E4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2E8) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x2EC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C8) = -0x5800;
    M2C_FIELD(arg0, s32 *, 0x2D8) = -0x1000;
    M2C_FIELD(arg0, s32 *, 0x2DC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2E0) = 0;
    func_02089f74(arg0 + 0x9B8, arg0 + 0x2B4);
    func_02089f90(arg0 + 0x9B8, arg0 + 0x2D8);
    func_02089f58(arg0 + 0x9B8, arg0 + 0x2E4);
    func_02089fac(arg0 + 0x9B8, arg0 + 0x2C0);
}
