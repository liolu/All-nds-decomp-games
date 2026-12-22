/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201db4c();                         /* extern */
M2C_UNK func_020b14c4();                            /* extern */
extern s32 data_02135e40;

void func_020b1454(void *arg0) {
    func_020b14c4();
    func_0201db4c(M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 0) = 0;
    data_02135e40             = 0;
}
