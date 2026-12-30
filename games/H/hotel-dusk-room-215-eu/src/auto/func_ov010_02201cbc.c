#include "m2c.h"

M2C_UNK func_0208a778(); /* extern */
M2C_UNK func_0208a7c0(); /* extern */
M2C_UNK func_0208a7d8();                /* extern */
M2C_UNK func_0208a800();     /* extern */
M2C_UNK func_0208aa4c();              /* extern */
M2C_UNK func_0208aa68();              /* extern */
M2C_UNK func_0208aa84();              /* extern */
M2C_UNK func_0208aaa0();              /* extern */
extern s16 data_ov010_02205580;

void func_ov010_02201cbc(void *arg0) {
    func_0208a778(arg0 + 0x690, 0, 0, 0);
    func_0208a7c0(arg0 + 0x690, 0, 0, 0xFF, 0xBF);
    func_0208a7d8(arg0 + 0x690, 1);
    func_0208a800(arg0 + 0x690, data_ov010_02205580, 0x3FAAE3DA, 0x3DCCCCCD, 0x42700000);
    M2C_FIELD(arg0, s32 *, 0x2B0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2B4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2B8) = 0x32000;
    M2C_FIELD(arg0, s32 *, 0x2E0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2E4) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x2E8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D4) = -0x1000;
    M2C_FIELD(arg0, s32 *, 0x2D8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2DC) = 0;
    func_0208aa68(arg0 + 0x690, arg0 + 0x2B0);
    func_0208aa84(arg0 + 0x690, arg0 + 0x2D4);
    func_0208aa4c(arg0 + 0x690, arg0 + 0x2E0);
    func_0208aaa0(arg0 + 0x690, arg0 + 0x2BC);
}
