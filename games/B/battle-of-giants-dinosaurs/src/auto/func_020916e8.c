/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0208f578();                         /* extern */
M2C_UNK func_02091478();                      /* extern */

void func_020916e8(void *arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 0x20) != 0) {
        func_0208f578(M2C_FIELD(arg0, s32 *, 0xA8) + 0x34);
        M2C_FIELD(arg1, s32 *, 0x20) = 0;
    }
    func_02091478(arg1);
}
