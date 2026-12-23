/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_02021930(void *arg0, void *arg1) {
    M2C_FIELD(arg1, void **, 0x34) = (void *) M2C_FIELD(arg0, void **, 0x74);
    M2C_FIELD(arg0, void **, 0x74) = arg1;
}
