/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200463c();                         /* extern */
M2C_UNK func_020171bc();                            /* extern */
M2C_UNK func_020174d0();                         /* extern */
M2C_UNK func_02021ad4();                      /* extern */
M2C_UNK func_0212b1ec();    /* extern */
extern M2C_UNK func_02017068;

void *func_0201706c(void *arg0) {
    func_020171bc();
    func_020174d0(arg0 + 0x14);
    func_0200463c(M2C_FIELD(arg0, s32 *, 0xC));
    func_0212b1ec(M2C_FIELD(arg0, s32 *, 4), 0xC, 8, &func_02017068);
    func_02021ad4(arg0);
    return arg0;
}
