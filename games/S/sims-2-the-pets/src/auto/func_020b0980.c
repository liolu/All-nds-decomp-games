/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0202d958();                      /* extern */
extern M2C_UNK data_02115e14;
extern M2C_UNK data_02115e44;

void *func_020b0980(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02115e14;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_02115e44;
    func_0202d958(arg0 + 4);
    return arg0;
}
