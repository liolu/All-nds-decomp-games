/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02025f68(void *, M2C_UNK, M2C_UNK, M2C_UNK (*)(void *), M2C_UNK *); /* extern */
M2C_UNK func_020377fc();                      /* extern */
extern M2C_UNK func_0203789c;

void *func_02037780(void *arg0) {
    func_02025f68(arg0, 5, 0xE0, func_020377fc, &func_0203789c);
    func_02025f68(arg0 + 0x460, 3, 0xE0, func_020377fc, &func_0203789c);
    func_020377fc(arg0 + 0x700);
    func_020377fc(arg0 + 0x7E0);
    M2C_FIELD(arg0, s32 *, 0x8C0) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C4) = 0;
    M2C_FIELD(arg0, s8 *, 0x8C8)  = 0;
    M2C_FIELD(arg0, s8 *, 0x8C9)  = 0;
    M2C_FIELD(arg0, s8 *, 0x8CA)  = 0;
    M2C_FIELD(arg0, s8 *, 0x8CB)  = 0;
    return arg0;
}
