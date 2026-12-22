/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02028368();                            /* extern */
extern M2C_UNK data_0206e19c;
extern M2C_UNK data_0206e1b0;

void *func_020282a4(void *arg0) {
    func_02028368();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0206e19c;
    M2C_FIELD(arg0, M2C_UNK **, 0x38) = &data_0206e1b0;
    return arg0;
}
