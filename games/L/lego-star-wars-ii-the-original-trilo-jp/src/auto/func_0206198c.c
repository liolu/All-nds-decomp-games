/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02061aac();       /* extern */
extern M2C_UNK data_020febbc;
extern M2C_UNK data_0210478c;

void *func_0206198c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020febbc;
    func_02061aac(&data_0210478c, arg0, M2C_FIELD(arg0, u8 *, 5));
    return arg0;
}
