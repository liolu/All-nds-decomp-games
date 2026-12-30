#include "m2c.h"

M2C_UNK func_0208a778(); /* extern */
M2C_UNK func_0208a7c0(); /* extern */
M2C_UNK func_0208a7d8();                /* extern */
M2C_UNK func_0208a800();     /* extern */
M2C_UNK func_0208aa4c();              /* extern */
M2C_UNK func_0208aa68();              /* extern */
M2C_UNK func_0208aa84();              /* extern */
M2C_UNK func_0208aaa0();              /* extern */
M2C_UNK func_020bf3a0();   /* extern */
extern M2C_UNK data_ov006_02204360;
extern M2C_UNK data_ov006_0220452c;

void func_ov006_022010cc(void *arg0) {
    func_0208a778(arg0 + 0x53C, 0, 0, 0);
    func_0208a7c0(arg0 + 0x53C, 0, 0, 0xFF, 0xBF);
    func_0208a7d8(arg0 + 0x53C, 1);
    func_0208a800(arg0 + 0x53C, M2C_FIELD(&data_ov006_02204360, s16 *, 6), 0x3FAAE3DA, 0x3DCCCCCD, 0x42700000);
    M2C_FIELD(arg0, s32 *, 0x2B0) = 0xFAE;
    M2C_FIELD(arg0, s32 *, 0x2B4) = 0x1948;
    M2C_FIELD(arg0, s32 *, 0x2B8) = 0xFFFFE59A;
    M2C_FIELD(arg0, s32 *, 0x2E0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2E4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2E8) = -0x1000;
    M2C_FIELD(arg0, s32 *, 0x2BC) = 0xFFFFFE3D;
    M2C_FIELD(arg0, s32 *, 0x2C0) = 0x6E1;
    M2C_FIELD(arg0, s32 *, 0x2C4) = 0;
    func_020bf3a0(arg0 + 0x2B0, arg0 + 0x2BC, &data_ov006_0220452c);
    M2C_FIELD(arg0, s32 *, 0x2D4) = -0x1000;
    M2C_FIELD(arg0, s32 *, 0x2D8) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x2DC) = 0;
    func_0208aa68(arg0 + 0x53C, arg0 + 0x2B0);
    func_0208aa84(arg0 + 0x53C, arg0 + 0x2D4);
    func_0208aa4c(arg0 + 0x53C, arg0 + 0x2E0);
    func_0208aaa0(arg0 + 0x53C, arg0 + 0x2BC);
}
