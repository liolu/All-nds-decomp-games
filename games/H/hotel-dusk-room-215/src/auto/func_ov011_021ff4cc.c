#include "m2c.h"

M2C_UNK func_02088f64(); /* extern */
M2C_UNK func_02088fac(); /* extern */
M2C_UNK func_02088fc4();                /* extern */
M2C_UNK func_02088fec();     /* extern */
M2C_UNK func_02089238();              /* extern */
M2C_UNK func_02089254();              /* extern */
M2C_UNK func_02089270();              /* extern */
M2C_UNK func_0208928c();              /* extern */
extern M2C_UNK data_ov011_02204d40;

void func_ov011_021ff4cc(void *arg0) {
    func_02088f64(arg0 + 0x9B8, 0, 0, 0);
    func_02088fac(arg0 + 0x9B8, 0, 0, 0xFF, 0xBF);
    func_02088fc4(arg0 + 0x9B8, 1);
    func_02088fec(arg0 + 0x9B8, M2C_FIELD(&data_ov011_02204d40, s16 *, 4), 0x3FAAE3DA, 0x3DCCCCCD, 0x42700000);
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
    func_02089254(arg0 + 0x9B8, arg0 + 0x2B4);
    func_02089270(arg0 + 0x9B8, arg0 + 0x2D8);
    func_02089238(arg0 + 0x9B8, arg0 + 0x2E4);
    func_0208928c(arg0 + 0x9B8, arg0 + 0x2C0);
}
