#include "m2c.h"

M2C_UNK func_0208a778(); /* extern */
M2C_UNK func_0208a7c0(); /* extern */
M2C_UNK func_0208a7d8();                /* extern */
M2C_UNK func_0208a800(); /* extern */
M2C_UNK func_0208aa4c();              /* extern */
M2C_UNK func_0208aa68();              /* extern */
M2C_UNK func_0208aa84();              /* extern */
M2C_UNK func_0208aaa0();              /* extern */

void func_ov021_02201488(void *arg0) {
    func_0208a778(arg0 + 0x4F8, 0, 0, 0);
    func_0208a7c0(arg0 + 0x4F8, 0, 0, 0xFF, 0xBF);
    func_0208a7d8(arg0 + 0x4F8, 1);
    func_0208a800(arg0 + 0x4F8, 0x1E, 0x3FAAE3DA, 0x3DCCCCCD, 0x42700000);
    M2C_FIELD(arg0, s32 *, 0x2BC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C0) = 0x3000;
    M2C_FIELD(arg0, s32 *, 0x2C4) = 0x6000;
    M2C_FIELD(arg0, s32 *, 0x2EC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2F0) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x2F4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2CC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2E0) = -0x1000;
    M2C_FIELD(arg0, s32 *, 0x2E4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2E8) = 0;
    func_0208aa68(arg0 + 0x4F8, arg0 + 0x2BC);
    func_0208aa84(arg0 + 0x4F8, arg0 + 0x2E0);
    func_0208aa4c(arg0 + 0x4F8, arg0 + 0x2EC);
    func_0208aaa0(arg0 + 0x4F8, arg0 + 0x2C8);
}
