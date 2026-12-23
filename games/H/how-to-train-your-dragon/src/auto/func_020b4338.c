/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b4ae4();                 /* extern */
s32 func_020b4d2c();                          /* extern */
extern void *data_0210b8d0;

s32 func_020b4338(void) {
    if (M2C_FIELD(data_0210b8d0, s32 *, 0x2F08) != 2) {
        return 1;
    }
    func_020b4ae4(data_0210b8d0, 3);
    return func_020b4d2c(data_0210b8d0);
}
