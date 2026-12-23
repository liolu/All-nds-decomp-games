/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0204d9a0();           /* extern */

void func_0202ee24(M2C_UNK arg0, void *arg1) {
    func_0204d9a0(arg0, (s16) (M2C_FIELD(arg1, s16 *, 0xA) - M2C_FIELD(arg1, s16 *, 6)),
                  (s16) (M2C_FIELD(arg1, s16 *, 8) - M2C_FIELD(arg1, s16 *, 4)));
}
