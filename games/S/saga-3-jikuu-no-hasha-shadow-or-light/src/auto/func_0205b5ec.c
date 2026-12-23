/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void *func_01ffaebc();                              /* extern */
s32 func_0202dbec();                /* extern */

s32 func_0205b5ec(s32 arg0, s32 arg1) {
    s32 temp_r1;
    void *temp_r0;

    temp_r0 = func_01ffaebc();
    if (temp_r0 != NULL) {
        temp_r1 = M2C_FIELD(temp_r0, s32 *, 0x24);
        switch (temp_r1) {                          /* irregular */
            case 14:
                return func_0202dbec(temp_r0, 0x1A, arg1);
            case 21:
                return func_0202dbec(temp_r0, 0x1A, 0);
            case 23:
                return func_0202dbec(temp_r0, 0x1A, arg1);
            default:
                return func_0202dbec(temp_r0, 0x1A, arg1);
        }
    } else {
        return 0;
    }
}
