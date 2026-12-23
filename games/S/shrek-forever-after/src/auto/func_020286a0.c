/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_020286a0(void *arg0) {
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 0);
    if (temp_r1 == NULL) {
        M2C_FIELD(arg0, void **, 0) = (void *) M2C_FIELD(arg0, void **, 4);
        return;
    }
    M2C_FIELD(arg0, void **, 0) = (void *) M2C_FIELD(temp_r1, void **, 4);
}
