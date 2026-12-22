/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020b237c();             /* extern */
extern M2C_UNK data_020ea984;

void *func_020b24b8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ea984;
    func_020b237c(arg0, 0);
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    func_020b237c(arg0, 0);
    return arg0;
}
