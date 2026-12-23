/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020cd36c();                      /* extern */
M2C_UNK func_02104dc0();    /* extern */
extern M2C_UNK func_020ccef8;

void *func_020cd58c(void *arg0) {
    func_02104dc0(M2C_FIELD(arg0, s32 *, 0xC), 4, 8, &func_020ccef8);
    func_020cd36c(arg0);
    return arg0;
}
