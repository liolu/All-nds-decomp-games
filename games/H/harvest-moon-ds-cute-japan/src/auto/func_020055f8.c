/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02138214(); /* extern */
M2C_UNK func_0213a80c();                      /* extern */
extern M2C_UNK data_022eb328;

void func_020055f8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        return;
    }
    func_0213a80c(arg0 + 0x14);
    func_02138214(&data_022eb328, 0, 0, arg0 + 4, 0);
}
