#include "m2c.h"

M2C_UNK func_020893b4(); /* extern */
M2C_UNK func_020893fc(); /* extern */
M2C_UNK func_02089414();                /* extern */
M2C_UNK func_0208943c();     /* extern */
M2C_UNK func_02089688();              /* extern */
M2C_UNK func_020896a4();              /* extern */
M2C_UNK func_020896c0();              /* extern */
M2C_UNK func_020896dc();              /* extern */
M2C_UNK func_020bd5e8();   /* extern */
extern M2C_UNK data_ov006_02200ea0;
extern M2C_UNK data_ov006_0220106c;

void func_ov006_021fdc04(void *arg0) {
    func_020893b4(arg0 + 0x53C, 0, 0, 0);
    func_020893fc(arg0 + 0x53C, 0, 0, 0xFF, 0xBF);
    func_02089414(arg0 + 0x53C, 1);
    func_0208943c(arg0 + 0x53C, M2C_FIELD(&data_ov006_02200ea0, s16 *, 6), 0x3FAAE3DA, 0x3DCCCCCD, 0x42700000);
    M2C_FIELD(arg0, s32 *, 0x2B0) = 0xFAE;
    M2C_FIELD(arg0, s32 *, 0x2B4) = 0x1948;
    M2C_FIELD(arg0, s32 *, 0x2B8) = 0xFFFFE59A;
    M2C_FIELD(arg0, s32 *, 0x2E0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2E4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2E8) = -0x1000;
    M2C_FIELD(arg0, s32 *, 0x2BC) = 0xFFFFFE3D;
    M2C_FIELD(arg0, s32 *, 0x2C0) = 0x6E1;
    M2C_FIELD(arg0, s32 *, 0x2C4) = 0;
    func_020bd5e8(arg0 + 0x2B0, arg0 + 0x2BC, &data_ov006_0220106c);
    M2C_FIELD(arg0, s32 *, 0x2D4) = -0x1000;
    M2C_FIELD(arg0, s32 *, 0x2D8) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x2DC) = 0;
    func_020896a4(arg0 + 0x53C, arg0 + 0x2B0);
    func_020896c0(arg0 + 0x53C, arg0 + 0x2D4);
    func_02089688(arg0 + 0x53C, arg0 + 0x2E0);
    func_020896dc(arg0 + 0x53C, arg0 + 0x2BC);
}
