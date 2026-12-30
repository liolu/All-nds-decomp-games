#include "m2c.h"

M2C_UNK func_020893b4(); /* extern */
M2C_UNK func_020893fc(); /* extern */
M2C_UNK func_02089414();                /* extern */
M2C_UNK func_0208943c(); /* extern */
M2C_UNK func_02089688();              /* extern */
M2C_UNK func_020896a4();              /* extern */
M2C_UNK func_020896c0();              /* extern */
M2C_UNK func_020896dc();              /* extern */

void func_ov005_021fea48(void *arg0) {
    func_020893b4(arg0 + 0x5B4, 0, 0, 0);
    func_020893fc(arg0 + 0x5B4, 0, 0, 0xFF, 0xBF);
    func_02089414(arg0 + 0x5B4, 1);
    func_0208943c(arg0 + 0x5B4, 0x1E, 0x3FAAE3DA, 0x3DCCCCCD, 0x42700000);
    M2C_FIELD(arg0, s32 *, 0x2AC) = -0x2A;
    M2C_FIELD(arg0, s32 *, 0x2B0) = 0x1CA4;
    M2C_FIELD(arg0, s32 *, 0x2B4) = -0xA30;
    M2C_FIELD(arg0, s32 *, 0x2B8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BC) = -0x126;
    M2C_FIELD(arg0, s32 *, 0x2C0) = -0xA3D;
    M2C_FIELD(arg0, s32 *, 0x2DC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2E0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2E4) = -0x1000;
    M2C_FIELD(arg0, s32 *, 0x2D0) = -0x1000;
    M2C_FIELD(arg0, s32 *, 0x2D4) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x2D8) = 0;
    func_020896a4(arg0 + 0x5B4, arg0 + 0x2AC);
    func_020896c0(arg0 + 0x5B4, arg0 + 0x2D0);
    func_02089688(arg0 + 0x5B4, arg0 + 0x2DC);
    func_020896dc(arg0 + 0x5B4, arg0 + 0x2B8);
}
