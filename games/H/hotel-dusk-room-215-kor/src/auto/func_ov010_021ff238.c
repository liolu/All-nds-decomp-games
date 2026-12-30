#include "m2c.h"

M2C_UNK func_02089c84(); /* extern */
M2C_UNK func_02089ccc(); /* extern */
M2C_UNK func_02089ce4();                /* extern */
M2C_UNK func_02089d0c();     /* extern */
M2C_UNK func_02089f58();              /* extern */
M2C_UNK func_02089f74();              /* extern */
M2C_UNK func_02089f90();              /* extern */
M2C_UNK func_02089fac();              /* extern */
extern M2C_UNK data_ov010_02202a00;

void func_ov010_021ff238(void *arg0) {
    func_02089c84(arg0 + 0x690, 0, 0, 0);
    func_02089ccc(arg0 + 0x690, 0, 0, 0xFF, 0xBF);
    func_02089ce4(arg0 + 0x690, 1);
    func_02089d0c(arg0 + 0x690, M2C_FIELD(&data_ov010_02202a00, s16 *, 2), 0x3FAAE3DA, 0x3DCCCCCD, 0x42700000);
    M2C_FIELD(arg0, s32 *, 0x2B0) = 0x70A;
    M2C_FIELD(arg0, s32 *, 0x2B4) = 0x829;
    M2C_FIELD(arg0, s32 *, 0x2B8) = 0x614;
    M2C_FIELD(arg0, s32 *, 0x2BC) = 0xCD;
    M2C_FIELD(arg0, s32 *, 0x2C0) = 0xFFFFA333;
    M2C_FIELD(arg0, s32 *, 0x2C4) = 0xFFFF6785;
    M2C_FIELD(arg0, s32 *, 0x2E0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2E4) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x2E8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D4) = -0x1000;
    M2C_FIELD(arg0, s32 *, 0x2D8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2DC) = 0;
    func_02089f74(arg0 + 0x690, arg0 + 0x2B0);
    func_02089f90(arg0 + 0x690, arg0 + 0x2D4);
    func_02089f58(arg0 + 0x690, arg0 + 0x2E0);
    func_02089fac(arg0 + 0x690, arg0 + 0x2BC);
}
