#include "m2c.h"

M2C_UNK func_02088f64(); /* extern */
M2C_UNK func_02088fac(); /* extern */
M2C_UNK func_02088fc4();                /* extern */
M2C_UNK func_02088fec(); /* extern */
M2C_UNK func_02089238();              /* extern */
M2C_UNK func_02089254();              /* extern */
M2C_UNK func_02089270();              /* extern */
M2C_UNK func_0208928c();              /* extern */

void func_ov012_021ff9d0(void *arg0) {
    func_02088f64(arg0 + 0x988, 0, 0, 0);
    func_02088fac(arg0 + 0x988, 0, 0, 0xFF, 0xBF);
    func_02088fc4(arg0 + 0x988, 1);
    func_02088fec(arg0 + 0x988, 0x1E, 0x3FAAE3DA, 0x3DCCCCCD, 0x42700000);
    M2C_FIELD(arg0, s32 *, 0x2B0) = 0xFFFFFD71;
    M2C_FIELD(arg0, s32 *, 0x2B4) = 0x2000;
    M2C_FIELD(arg0, s32 *, 0x2B8) = 0x2000;
    M2C_FIELD(arg0, s32 *, 0x2E0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2E4) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x2E8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BC) = 0xFFFFFD71;
    M2C_FIELD(arg0, s32 *, 0x2C0) = 0x189;
    M2C_FIELD(arg0, s32 *, 0x2C4) = 0x1CCD;
    M2C_FIELD(arg0, s32 *, 0x2D4) = -0x1000;
    M2C_FIELD(arg0, s32 *, 0x2D8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2DC) = 0;
    func_02089254(arg0 + 0x988, arg0 + 0x2B0);
    func_02089270(arg0 + 0x988, arg0 + 0x2D4);
    func_02089238(arg0 + 0x988, arg0 + 0x2E0);
    func_0208928c(arg0 + 0x988, arg0 + 0x2BC);
}
