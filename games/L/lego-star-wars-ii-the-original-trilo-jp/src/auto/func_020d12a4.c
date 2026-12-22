/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020cdf40();             /* extern */
extern void *data_02117880;

u16 func_020d12a4(void) {
    func_020cdf40(data_02117880 + 8, 2);
    return M2C_FIELD(data_02117880, u16 *, 8);
}
