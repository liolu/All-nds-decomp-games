#include "m2c.h"

M2C_UNK func_0208a778(); /* extern */
M2C_UNK func_0208a7c0(); /* extern */
M2C_UNK func_0208a7d8();                /* extern */
M2C_UNK func_0208a800(); /* extern */
M2C_UNK func_0208aa4c();              /* extern */
M2C_UNK func_0208aa68();              /* extern */
M2C_UNK func_0208aa84();              /* extern */
M2C_UNK func_0208aaa0();              /* extern */

void func_ov007_02201578(void *arg0) {
    func_0208a778(arg0 + 0xA60, 0, 0, 0);
    func_0208a7c0(arg0 + 0xA60, 0x20, 0, 0xDF, 0xBF);
    func_0208a7d8(arg0 + 0xA60, 1);
    func_0208a800(arg0 + 0xA60, 0x1E, 0x3F800000, 0x3DCCCCCD, 0x42700000);
    M2C_FIELD(arg0, s32 *, 0x2A4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2A8) = 0x5000;
    M2C_FIELD(arg0, s32 *, 0x2AC) = 0x3000;
    M2C_FIELD(arg0, s32 *, 0x2D4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D8) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x2DC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2B0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2B4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2B8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C8) = -0x1000;
    M2C_FIELD(arg0, s32 *, 0x2CC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D0) = 0;
    func_0208aa68(arg0 + 0xA60, arg0 + 0x2A4);
    func_0208aa84(arg0 + 0xA60, arg0 + 0x2C8);
    func_0208aa4c(arg0 + 0xA60, arg0 + 0x2D4);
    func_0208aaa0(arg0 + 0xA60, arg0 + 0x2B0);
}
