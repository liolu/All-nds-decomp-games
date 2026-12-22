/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202c014();      /* extern */
void *func_0203cf04();                              /* extern */
s32 func_02076de4();                         /* extern */
s32 func_02076fb4();                                /* extern */

s32 func_0208a820(void) {
    s32 temp_r4;
    void *temp_r0;

    if (func_02076fb4() == 0) {
        temp_r4 = func_02076de4(0);
        temp_r0 = func_0203cf04();
        if (temp_r0 == NULL) {
            return 1;
        }
        func_0202c014(temp_r4, M2C_FIELD(temp_r0, s32 *, 0x764), M2C_FIELD(temp_r0, s32 *, 0x768), 2);
        return 0;
    }
    return 1;
}
