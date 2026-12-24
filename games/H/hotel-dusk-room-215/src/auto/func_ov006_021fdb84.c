#include "m2c.h"

M2C_UNK func_02088f64(); /* extern */
M2C_UNK func_02088fac(); /* extern */
M2C_UNK func_02088fc4();                /* extern */
M2C_UNK func_02088fec();     /* extern */
M2C_UNK func_02089238();              /* extern */
M2C_UNK func_02089254();              /* extern */
M2C_UNK func_02089270();              /* extern */
M2C_UNK func_0208928c();              /* extern */
M2C_UNK func_020bd2fc();   /* extern */
extern M2C_UNK data_ov006_02200e20;
extern M2C_UNK data_ov006_02200fec;

void func_ov006_021fdb84(void *arg0) {
    func_02088f64(arg0 + 0x53C, 0, 0, 0);
    func_02088fac(arg0 + 0x53C, 0, 0, 0xFF, 0xBF);
    func_02088fc4(arg0 + 0x53C, 1);
    func_02088fec(arg0 + 0x53C, M2C_FIELD(&data_ov006_02200e20, s16 *, 6), 0x3FAAE3DA, 0x3DCCCCCD, 0x42700000);
    M2C_FIELD(arg0, s32 *, 0x2B0) = 0xFAE;
    M2C_FIELD(arg0, s32 *, 0x2B4) = 0x1948;
    M2C_FIELD(arg0, s32 *, 0x2B8) = 0xFFFFE59A;
    M2C_FIELD(arg0, s32 *, 0x2E0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2E4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2E8) = -0x1000;
    M2C_FIELD(arg0, s32 *, 0x2BC) = 0xFFFFFE3D;
    M2C_FIELD(arg0, s32 *, 0x2C0) = 0x6E1;
    M2C_FIELD(arg0, s32 *, 0x2C4) = 0;
    func_020bd2fc(arg0 + 0x2B0, arg0 + 0x2BC, &data_ov006_02200fec);
    M2C_FIELD(arg0, s32 *, 0x2D4) = -0x1000;
    M2C_FIELD(arg0, s32 *, 0x2D8) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x2DC) = 0;
    func_02089254(arg0 + 0x53C, arg0 + 0x2B0);
    func_02089270(arg0 + 0x53C, arg0 + 0x2D4);
    func_02089238(arg0 + 0x53C, arg0 + 0x2E0);
    func_0208928c(arg0 + 0x53C, arg0 + 0x2BC);
}
