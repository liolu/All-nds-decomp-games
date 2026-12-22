/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0201d620();                            /* extern */
extern M2C_UNK data_0211618c;
extern M2C_UNK data_0212f530;
extern M2C_UNK data_0212f53c;

void *func_0201b7d8(void *arg0) {
    func_0201d620();
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_0211618c;
    M2C_FIELD(arg0, M2C_UNK **, 0x614) = &data_0212f530;
    M2C_FIELD(arg0, M2C_UNK **, 0x618) = &data_0212f530;
    M2C_FIELD(arg0, M2C_UNK **, 0x61C) = &data_0212f53c;
    return arg0;
}
