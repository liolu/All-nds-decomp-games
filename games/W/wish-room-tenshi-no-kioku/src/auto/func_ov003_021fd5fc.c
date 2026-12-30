#include "m2c.h"

M2C_UNK func_020893b4(); /* extern */
M2C_UNK func_020893fc(); /* extern */
M2C_UNK func_02089414();                /* extern */
M2C_UNK func_0208943c(); /* extern */
M2C_UNK func_02089688();              /* extern */
M2C_UNK func_020896a4();              /* extern */
M2C_UNK func_020896c0();              /* extern */
M2C_UNK func_020896dc();              /* extern */

void func_ov003_021fd5fc(void *arg0) {
    func_020893b4(arg0 + 0x97C, 0, 0, 0);
    func_020893fc(arg0 + 0x97C, 0x20, 0, 0xDF, 0xBF);
    func_02089414(arg0 + 0x97C, 1);
    func_0208943c(arg0 + 0x97C, 0x1E, 0x3F800000, 0x3DCCCCCD, 0x42700000);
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
    func_020896a4(arg0 + 0x97C, arg0 + 0x2A4);
    func_020896c0(arg0 + 0x97C, arg0 + 0x2C8);
    func_02089688(arg0 + 0x97C, arg0 + 0x2D4);
    func_020896dc(arg0 + 0x97C, arg0 + 0x2B0);
}
