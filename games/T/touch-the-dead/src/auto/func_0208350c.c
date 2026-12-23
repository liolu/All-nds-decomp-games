/* compiler: 1.2/sp3 -thumb */
#include "m2c.h"

M2C_UNK func_02083c1c();                         /* extern */
M2C_UNK func_02083f18();                            /* extern */
M2C_UNK func_02085298();                         /* extern */
M2C_UNK func_0208a9f8();          /* extern */
M2C_UNK func_0208aba8();                         /* extern */
M2C_UNK func_0208ade0();                         /* extern */
M2C_UNK func_0208aec0();                         /* extern */
s32 func_0208af04();                                /* extern */

void func_0208350c(void) {
    s32 temp_r4;

    func_02083c1c(0);
    func_02085298(0);
    func_02083f18();
    func_0208aba8(0);
    func_0208a9f8(0xFFFF, 0xFFFF, 0xFFFF, 0);
    temp_r4 = func_0208af04();
    func_0208ade0(1);
    func_0208aec0(temp_r4);
}
