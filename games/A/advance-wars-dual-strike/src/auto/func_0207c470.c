/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0207b704();                            /* extern */
extern void *data_0217d818;
extern s32 data_022cae30;

void func_0207c470(void) {
    M2C_FIELD(data_0217d818, s32 *, 0x2C) = 1;
    data_022cae30                         = 3;
    func_0207b704();
}
