/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02052108();                      /* extern */
M2C_UNK func_02056fa0();                         /* extern */
M2C_UNK func_02063014();                         /* extern */

void *func_02082264(void *arg0) {
    func_02056fa0(arg0 + 0x70);
    func_02063014(M2C_FIELD(arg0, s32 *, 0x5C));
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    func_02052108(arg0 + 8);
    return arg0;
}
