/* compiler: dsi/1.1 */
#include "m2c.h"

extern M2C_UNK *data_0226db24;
extern M2C_UNK *data_0226db28;

void func_0207e738(M2C_UNK *arg0) {
    if (data_0226db28 == NULL) {
        data_0226db28 = arg0;
        data_0226db24 = arg0;
    } else {
        *data_0226db28 = arg0;
        data_0226db28  = arg0;
    }
    *arg0 = NULL;
}
