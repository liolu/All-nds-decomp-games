/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0206a7bc(); /* extern */
M2C_UNK func_0206acf4();                      /* extern */
M2C_UNK func_02083aa8();                      /* extern */

void func_02084d68(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(arg0, s32 *, 0x6B4) = 0;
    M2C_FIELD(arg0, s32 *, 0x6B8) = 0;
    M2C_FIELD(arg0, s32 *, 0x6BC) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C0) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C4) = -1;
    M2C_FIELD(arg0, s32 *, 0x6B0) = 0;
    M2C_FIELD(arg0, s32 *, 0x6D0) = arg1;
    M2C_FIELD(arg0, s32 *, 0x6CC) = arg2;
    M2C_FIELD(arg0, s32 *, 0x6D4) = arg3;
    M2C_FIELD(arg0, s32 *, 0x6D8) = arg4;
    M2C_FIELD(arg0, s32 *, 0x6E0) = 0;
    M2C_FIELD(arg0, s32 *, 0x6DC) = 0;
    func_0206acf4(arg0 + 0x290);
    func_0206a7bc(arg0 + 0x290, 0, 1, 0, 0, 0, 0);
    func_02083aa8(arg0);
}
