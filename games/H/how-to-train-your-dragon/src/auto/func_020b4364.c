/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b4ae4();                 /* extern */
extern void *data_0210b8d0;

u16 func_020b4364(void) {
    func_020b4ae4(data_0210b8d0, 1);
    return M2C_FIELD(data_0210b8d0, u16 *, 0xCD0);
}
