/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02035014();                 /* extern */

void func_0203a8bc(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xA0) = arg1;
    func_02035014(arg1, M2C_FIELD(arg0, void **, 0x8C));
    func_02035014(arg1, M2C_FIELD(arg0, void **, 0x90));
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), s32 *, 0x6C) = (s32) (M2C_FIELD(arg0, s16 *, 8) + 2);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 0x6C) = (s32) (M2C_FIELD(arg0, s16 *, 8) + 2);
    M2C_FIELD(arg0, s32 *, 0x10)                           = 0;
}
