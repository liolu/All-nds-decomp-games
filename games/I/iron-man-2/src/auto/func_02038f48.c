/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02038fc4();                      /* extern */
M2C_UNK func_0216b838();                          /* extern */
M2C_UNK func_0216b894();                     /* extern */

void func_02038f48(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x28) == 2) {
        func_0216b894(M2C_FIELD(arg0, u8 *, 0x38), 0xFFFFFD2D);
    }
    func_0216b838(M2C_FIELD(arg0, u8 *, 0x38));
    func_02038fc4(arg0);
}
