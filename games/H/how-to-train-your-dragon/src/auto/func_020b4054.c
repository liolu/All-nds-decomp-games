/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b4ab8();                      /* extern */
M2C_UNK func_020b5860();                      /* extern */
extern void *data_0210b8d0;

void func_020b4054(void) {
    func_020b4ab8(data_0210b8d0);
    M2C_FIELD(data_0210b8d0, s32 *, 0xCB0) = 0;
    func_020b5860(data_0210b8d0);
}
