/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02032d88();                 /* extern */
M2C_UNK func_0208a1b4();                            /* extern */

void func_02034a78(void *arg0, u32 arg1) {
    s32 var_r4;

    var_r4 = 9;
    switch (arg1) {                                 /* irregular */
        case 0xFB1DE558:
        case 0x8C1AD5CE:
        case 0x6214B4E2:
        case 0x5FCA1CA1:
            var_r4 = 9;
            break;
        case 0xE206D419:
            var_r4 = 0xA;
            break;
        default:
            func_0208a1b4();
            break;
    }
    func_02032d88(arg0, var_r4);
    M2C_FIELD(arg0, s32 *, 0x2C0) = 0x46;
}
