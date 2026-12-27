#include "m2c.h"

void func_02079144(void *arg0) {
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 0x670);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s8 *, 0x10) = 1;
    }
}
