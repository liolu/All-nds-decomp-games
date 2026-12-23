/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0208d498(void **arg0, void *arg1) {
    if (arg0 != NULL) {
        M2C_FIELD(arg1, void **, 8) = (void *) *arg0;
        *arg0                       = arg1;
    }
}
