/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0210f7e0();                         /* extern */
M2C_UNK func_0210fabc();              /* extern */
s32 func_0210fb08();                        /* extern */
s32 func_02110850();                                /* extern */
extern M2C_UNK func_021107b4;

void func_021107cc(void) {
    func_0210fabc(7, &func_021107b4);
    if ((func_02110850() != 0) && (func_0210fb08(7, 1) == 0)) {
        do {
            func_0210f7e0(0x32);
        } while (func_0210fb08(7, 1) == 0);
    }
}
