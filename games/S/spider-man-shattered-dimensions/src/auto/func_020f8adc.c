/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02038990();                            /* extern */
M2C_UNK func_02039654();                      /* extern */

void func_020f8adc(void *arg0) {
    func_02039654(arg0 + 0xC);
    func_02038990();
    M2C_FIELD(arg0, s8 *, 5) = 1;
    if (M2C_FIELD(arg0, u8 *, 9) != 0) {
        func_02039654(arg0 + 0x1C);
    }
}
