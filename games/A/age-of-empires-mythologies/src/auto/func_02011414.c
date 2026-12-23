/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001a20();                      /* extern */
M2C_UNK func_0200463c();                         /* extern */
M2C_UNK func_0201144c();                            /* extern */
M2C_UNK func_020114d0();                      /* extern */
M2C_UNK func_0212b1ec();    /* extern */
extern M2C_UNK func_020113f8;

void *func_02011414(void *arg0) {
    func_0201144c();
    func_020114d0(arg0);
    func_02001a20(arg0 + 0xC);
    func_0200463c(M2C_FIELD(arg0, s32 *, 8));
    func_0200463c(M2C_FIELD(arg0, s32 *, 4));
    func_0212b1ec(M2C_FIELD(arg0, s32 *, 0), 0x1C, 8, &func_020113f8);
    return arg0;
}
