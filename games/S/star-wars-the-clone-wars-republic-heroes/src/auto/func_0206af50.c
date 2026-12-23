/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02055e54();              /* extern */
M2C_UNK func_020561bc();               /* extern */
M2C_UNK func_0205622c();         /* extern */
M2C_UNK func_0206b1b0();                 /* extern */

void func_0206af50(void *arg0) {
    M2C_UNK sp0;

    func_020561bc(arg0 + 0x2350, arg0 + 0x2370, 4);
loop_1:
    func_0205622c(arg0 + 0x2350, &sp0, 1);
    if (M2C_FIELD(arg0, u8 *, 0x2C) != 0) {
        func_0206b1b0(arg0, 0x800);
        goto loop_1;
    }
    func_02055e54(arg0 + 0x2290, arg0);
}
