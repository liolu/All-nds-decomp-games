#include "m2c.h"

M2C_UNK func_0208b3ac(M2C_UNK);                     /* extern */
s32 func_020997ec(s32);                             /* extern */
s32 func_02099988(M2C_UNK);                         /* extern */
M2C_UNK func_020999ac(s32, s32, M2C_UNK, M2C_UNK, s32); /* extern */

void func_0209f644(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x144) = func_020997ec(0x2000);
    func_020999ac(M2C_FIELD(arg0, s32 *, 0x144), 0x2000, 2, 1, 0xA);
    M2C_FIELD(arg0, s32 *, 0x148) = func_02099988(0xA);
    func_0208b3ac(0xA);
    M2C_FIELD(arg0, s32 *, 0x14C) = func_020997ec(0x6000);
    func_020999ac(M2C_FIELD(arg0, s32 *, 0x14C), 0x6000, 2, 1, 9);
    M2C_FIELD(arg0, s32 *, 0x150) = func_020997ec(0xA1400);
    func_020999ac(M2C_FIELD(arg0, s32 *, 0x150), 0xA1400, 2, 1, 0xB);
}
