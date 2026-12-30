#include "m2c.h"

M2C_UNK func_020893b4(); /* extern */
M2C_UNK func_020893fc(); /* extern */
M2C_UNK func_02089414();                /* extern */
M2C_UNK func_0208943c();     /* extern */
M2C_UNK func_02089688();              /* extern */
M2C_UNK func_020896a4();              /* extern */
M2C_UNK func_020896c0();              /* extern */
M2C_UNK func_020896dc();              /* extern */
extern M2C_UNK data_ov010_022020c0;

void func_ov010_021fe8dc(void *arg0) {
    func_020893b4(arg0 + 0x690, 0, 0, 0);
    func_020893fc(arg0 + 0x690, 0, 0, 0xFF, 0xBF);
    func_02089414(arg0 + 0x690, 1);
    func_0208943c(arg0 + 0x690, M2C_FIELD(&data_ov010_022020c0, s16 *, 2), 0x3FAAE3DA, 0x3DCCCCCD, 0x42700000);
    M2C_FIELD(arg0, s32 *, 0x2B0) = 0x70A;
    M2C_FIELD(arg0, s32 *, 0x2B4) = 0x829;
    M2C_FIELD(arg0, s32 *, 0x2B8) = 0x614;
    M2C_FIELD(arg0, s32 *, 0x2BC) = 0xCD;
    M2C_FIELD(arg0, s32 *, 0x2C0) = 0xFFFFA333;
    M2C_FIELD(arg0, s32 *, 0x2C4) = 0xFFFF6785;
    M2C_FIELD(arg0, s32 *, 0x2E0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2E4) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x2E8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D4) = -0x1000;
    M2C_FIELD(arg0, s32 *, 0x2D8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2DC) = 0;
    func_020896a4(arg0 + 0x690, arg0 + 0x2B0);
    func_020896c0(arg0 + 0x690, arg0 + 0x2D4);
    func_02089688(arg0 + 0x690, arg0 + 0x2E0);
    func_020896dc(arg0 + 0x690, arg0 + 0x2BC);
}
