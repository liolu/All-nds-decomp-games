/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020a25cc(); /* extern */
extern M2C_UNK func_02011788;
extern M2C_UNK func_020117a4;

void *func_020119c4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    func_020a25cc(arg0 + 0xC, 2, 0x25C, &func_02011788, &func_020117a4);
    M2C_FIELD(arg0, s32 *, 0x4C4) = 0;
    M2C_FIELD(arg0, s8 *, 0x4C8)  = 0;
    return arg0;
}
