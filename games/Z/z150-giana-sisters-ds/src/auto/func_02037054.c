/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

u16 func_02037054(void *arg0) {
    u16 *temp_r0;
    u16 *temp_r1;

    temp_r1 = M2C_FIELD(arg0, u16 **, 0x88);
    if (temp_r1 == NULL) {
        temp_r0 = M2C_FIELD(arg0, u16 **, 0x80);
        if (temp_r0 != NULL) {
            return *temp_r0;
        }
        return 0U;
    }
    return *temp_r1;
}
