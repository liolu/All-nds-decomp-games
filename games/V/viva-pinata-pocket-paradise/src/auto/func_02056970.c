/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020887c4();                        /* extern */

void func_02056970(void *arg0) {
    func_020887c4(M2C_FIELD(arg0, s32 *, 0x13C),
                  func_020887c4(0x1800, func_020887c4(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1AC), s32 *, 0x38), 0x1000)));
}
