/* compiler: dsi/1.1 */
#include "m2c.h"

extern M2C_UNK *data_0203b298;
extern M2C_UNK data_0203b934;

void func_0200aaa8(M2C_UNK *arg0) {
    if (arg0 == NULL) {
        data_0203b298 = &data_0203b934;
        return;
    }
    data_0203b298 = arg0;
}
