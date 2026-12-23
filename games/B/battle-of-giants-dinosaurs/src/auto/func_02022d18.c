/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200abc8();                         /* extern */
M2C_UNK func_020192a0();                      /* extern */
M2C_UNK func_020265ac();                      /* extern */
M2C_UNK func_0203dd78();                            /* extern */
extern s32 data_020d0ba0;

void func_02022d18(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x444) = 2;
    func_0200abc8(data_020d0ba0);
    func_020265ac(arg0 + 0x3D4);
    func_020192a0(arg0);
    func_0203dd78();
}
