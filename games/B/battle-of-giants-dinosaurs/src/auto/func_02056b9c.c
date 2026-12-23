/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02002e24();                      /* extern */
M2C_UNK func_02056bc0();                 /* extern */

void *func_02056b9c(void *arg0) {
    func_02056bc0(arg0, M2C_FIELD(arg0, s32 *, 0xC));
    func_02002e24(arg0);
    func_02056bc0(arg0, M2C_FIELD(arg0, s32 *, 0xC));
    func_02002e24(arg0);
    return arg0;
}
