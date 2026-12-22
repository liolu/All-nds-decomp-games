/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02026e18();                     /* extern */
M2C_UNK func_02037b34();                            /* extern */
M2C_UNK func_02037b40();                      /* extern */
M2C_UNK func_0203dbdc();                            /* extern */
M2C_UNK func_0203e3e0();                            /* extern */
extern s32 data_0207be60;

void func_02037b80(void *arg0) {
    func_02037b34();
    func_0203dbdc();
    func_02037b40(arg0);
    func_0203e3e0();
    func_02026e18(data_0207be60, M2C_FIELD(M2C_FIELD(arg0, void **, 8), u8 *, 0x12));
}
