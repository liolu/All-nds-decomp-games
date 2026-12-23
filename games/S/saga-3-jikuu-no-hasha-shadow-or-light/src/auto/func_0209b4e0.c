/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0208efc8();                     /* extern */
void *func_02098c44();                              /* extern */

s32 func_0209b4e0(void) {
    void *temp_r0;

    temp_r0 = func_02098c44();
    if (temp_r0 != NULL) {
        return func_0208efc8(temp_r0, M2C_FIELD(temp_r0, s32 *, 8) - 1);
    }
    return 0;
}
