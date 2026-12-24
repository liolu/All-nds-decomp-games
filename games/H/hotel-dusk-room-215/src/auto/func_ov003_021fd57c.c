#include "m2c.h"

M2C_UNK func_02088f64(); /* extern */
M2C_UNK func_02088fac(); /* extern */
M2C_UNK func_02088fc4();                /* extern */
M2C_UNK func_02088fec(); /* extern */
M2C_UNK func_02089238();              /* extern */
M2C_UNK func_02089254();              /* extern */
M2C_UNK func_02089270();              /* extern */
M2C_UNK func_0208928c();              /* extern */

void func_ov003_021fd57c(void *arg0) {
    func_02088f64(arg0 + 0x97C, 0, 0, 0);
    func_02088fac(arg0 + 0x97C, 0x20, 0, 0xDF, 0xBF);
    func_02088fc4(arg0 + 0x97C, 1);
    func_02088fec(arg0 + 0x97C, 0x1E, 0x3F800000, 0x3DCCCCCD, 0x42700000);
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
    func_02089254(arg0 + 0x97C, arg0 + 0x2A4);
    func_02089270(arg0 + 0x97C, arg0 + 0x2C8);
    func_02089238(arg0 + 0x97C, arg0 + 0x2D4);
    func_0208928c(arg0 + 0x97C, arg0 + 0x2B0);
}
