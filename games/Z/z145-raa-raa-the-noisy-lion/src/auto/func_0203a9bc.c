/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020350f8();                 /* extern */

void func_0203a9bc(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xA0) = arg1;
    func_020350f8(arg1, M2C_FIELD(arg0, void **, 0x8C));
    func_020350f8(arg1, M2C_FIELD(arg0, void **, 0x90));
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), s32 *, 0x6C) = (s32) (M2C_FIELD(arg0, s16 *, 8) + 2);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 0x6C) = (s32) (M2C_FIELD(arg0, s16 *, 8) + 2);
    M2C_FIELD(arg0, s32 *, 0x10)                           = 0;
}
