/* compiler: 1.2/b56 */
#include "m2c.h"

extern M2C_UNK data_02102a34;
extern M2C_UNK data_02126e2c;
extern M2C_UNK **data_02160274;

void func_02037cfc(M2C_UNK **arg0) {
    *arg0         = &data_02102a34;
    *arg0         = &data_02126e2c;
    data_02160274 = arg0;
}
