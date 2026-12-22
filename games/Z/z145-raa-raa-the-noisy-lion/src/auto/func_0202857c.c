/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02028640();                            /* extern */
extern M2C_UNK data_0207163c;
extern M2C_UNK data_02071650;

void *func_0202857c(void *arg0) {
    func_02028640();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0207163c;
    M2C_FIELD(arg0, M2C_UNK **, 0x38) = &data_02071650;
    return arg0;
}
