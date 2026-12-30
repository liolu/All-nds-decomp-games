#include "m2c.h"

M2C_UNK func_0208a778(); /* extern */
M2C_UNK func_0208a7c0(); /* extern */
M2C_UNK func_0208a7d8();                /* extern */
M2C_UNK func_0208a800(); /* extern */
M2C_UNK func_0208aa4c();              /* extern */
M2C_UNK func_0208aa68();              /* extern */
M2C_UNK func_0208aa84();              /* extern */
M2C_UNK func_0208aaa0();              /* extern */

void func_ov012_02202f40(void *arg0) {
    func_0208a778(arg0 + 0x988, 0, 0, 0);
    func_0208a7c0(arg0 + 0x988, 0, 0, 0xFF, 0xBF);
    func_0208a7d8(arg0 + 0x988, 1);
    func_0208a800(arg0 + 0x988, 0x1E, 0x3FAAE3DA, 0x3DCCCCCD, 0x42700000);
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
    func_0208aa68(arg0 + 0x988, arg0 + 0x2B0);
    func_0208aa84(arg0 + 0x988, arg0 + 0x2D4);
    func_0208aa4c(arg0 + 0x988, arg0 + 0x2E0);
    func_0208aaa0(arg0 + 0x988, arg0 + 0x2BC);
}
