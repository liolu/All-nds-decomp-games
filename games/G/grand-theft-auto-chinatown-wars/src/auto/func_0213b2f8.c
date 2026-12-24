/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0213b2f8(void **arg0, void *arg1) {
    if (arg0 != NULL) {
        M2C_FIELD(arg1, void **, 8) = (void *) *arg0;
        *arg0                       = arg1;
    }
}
