/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020c9bac();                      /* extern */
M2C_UNK func_02104dc0();    /* extern */
extern M2C_UNK func_0203a818;
extern M2C_UNK func_020c9474;

void *func_020c9484(void *arg0) {
    func_02104dc0(M2C_FIELD(arg0, s32 *, 0x18), 0xC, 8, &func_0203a818);
    func_02104dc0(M2C_FIELD(arg0, s32 *, 0x10), 8, 8, &func_020c9474);
    func_020c9bac(arg0);
    return arg0;
}
