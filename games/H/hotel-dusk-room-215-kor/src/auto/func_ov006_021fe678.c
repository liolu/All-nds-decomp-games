#include "m2c.h"

M2C_UNK func_02089c84(); /* extern */
M2C_UNK func_02089ccc(); /* extern */
M2C_UNK func_02089ce4();                /* extern */
M2C_UNK func_02089d0c();     /* extern */
M2C_UNK func_02089f58();              /* extern */
M2C_UNK func_02089f74();              /* extern */
M2C_UNK func_02089f90();              /* extern */
M2C_UNK func_02089fac();              /* extern */
M2C_UNK func_020be37c();   /* extern */
extern M2C_UNK data_ov006_02201900;
extern M2C_UNK data_ov006_02201a6c;

void func_ov006_021fe678(void *arg0) {
    func_02089c84(arg0 + 0x53C, 0, 0, 0);
    func_02089ccc(arg0 + 0x53C, 0, 0, 0xFF, 0xBF);
    func_02089ce4(arg0 + 0x53C, 1);
    func_02089d0c(arg0 + 0x53C, M2C_FIELD(&data_ov006_02201900, s16 *, 6), 0x3FAAE3DA, 0x3DCCCCCD, 0x42700000);
    M2C_FIELD(arg0, s32 *, 0x2B0) = 0xFAE;
    M2C_FIELD(arg0, s32 *, 0x2B4) = 0x1948;
    M2C_FIELD(arg0, s32 *, 0x2B8) = 0xFFFFE59A;
    M2C_FIELD(arg0, s32 *, 0x2E0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2E4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2E8) = -0x1000;
    M2C_FIELD(arg0, s32 *, 0x2BC) = 0xFFFFFE3D;
    M2C_FIELD(arg0, s32 *, 0x2C0) = 0x6E1;
    M2C_FIELD(arg0, s32 *, 0x2C4) = 0;
    func_020be37c(arg0 + 0x2B0, arg0 + 0x2BC, &data_ov006_02201a6c);
    M2C_FIELD(arg0, s32 *, 0x2D4) = -0x1000;
    M2C_FIELD(arg0, s32 *, 0x2D8) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x2DC) = 0;
    func_02089f74(arg0 + 0x53C, arg0 + 0x2B0);
    func_02089f90(arg0 + 0x53C, arg0 + 0x2D4);
    func_02089f58(arg0 + 0x53C, arg0 + 0x2E0);
    func_02089fac(arg0 + 0x53C, arg0 + 0x2BC);
}
