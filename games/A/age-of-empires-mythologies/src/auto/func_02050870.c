/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02050870(void *arg0, void **arg1) {
    if (arg1 != NULL) {
        M2C_FIELD(arg0, void ***, 0) = arg1;
        M2C_FIELD(arg0, void **, 4)  = (void *) *arg1;
        *arg1                        = arg0;
        return;
    }
    M2C_FIELD(arg0, void ***, 0) = NULL;
    M2C_FIELD(arg0, void **, 4)  = NULL;
}
