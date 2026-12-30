#include "m2c.h"

M2C_UNK func_020893b4(); /* extern */
M2C_UNK func_020893fc(); /* extern */
M2C_UNK func_02089414();                /* extern */
M2C_UNK func_0208943c(); /* extern */
M2C_UNK func_02089688();              /* extern */
M2C_UNK func_020896a4();              /* extern */
M2C_UNK func_020896c0();              /* extern */
M2C_UNK func_020896dc();              /* extern */

void func_ov002_021fe720(void *arg0) {
    func_020893b4(arg0 + 0xA30, 0, 0, 0);
    func_020893fc(arg0 + 0xA30, 0, 0, 0xFF, 0xBF);
    func_02089414(arg0 + 0xA30, 1);
    func_0208943c(arg0 + 0xA30, 0x1E, 0x3FAAE3DA, 0x40000000, 0x40800000);
    M2C_FIELD(arg0, s32 *, 0x2C0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C4) = -0x800;
    M2C_FIELD(arg0, s32 *, 0x2C8) = 0x3000;
    M2C_FIELD(arg0, s32 *, 0x2F0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2F4) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x2F8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2CC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D0) = -0x800;
    M2C_FIELD(arg0, s32 *, 0x2D4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2E4) = -0x1000;
    M2C_FIELD(arg0, s32 *, 0x2E8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2EC) = 0;
    func_020896a4(arg0 + 0xA30, arg0 + 0x2C0);
    func_020896c0(arg0 + 0xA30, arg0 + 0x2E4);
    func_02089688(arg0 + 0xA30, arg0 + 0x2F0);
    func_020896dc(arg0 + 0xA30, arg0 + 0x2CC);
}
