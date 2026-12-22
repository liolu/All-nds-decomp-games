/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020043f8();                         /* extern */
extern M2C_UNK data_020f4c2c;

void *func_020bfc58(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020f4c2c;
    func_020043f8(M2C_FIELD(arg0, u16 *, 4));
    return arg0;
}
