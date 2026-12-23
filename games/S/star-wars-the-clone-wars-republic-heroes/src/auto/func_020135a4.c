/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200e148();                            /* extern */
M2C_UNK func_02081e2c();                         /* extern */

void func_020135a4(void *arg0) {
    func_0200e148();
    func_02081e2c(*M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 **, 8));
    func_02081e2c(*M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 **, 0xC));
}
