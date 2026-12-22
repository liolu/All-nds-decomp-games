/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02076de4();                     /* extern */
M2C_UNK func_02076f74();                         /* extern */
void *func_020a1224();                              /* extern */

s32 func_0208b8bc(void) {
    void *temp_r0;

    func_02076de4(0);
    temp_r0 = func_020a1224();
    if (temp_r0 == NULL) {
        func_02076f74(0);
        return 1;
    }
    func_02076f74(M2C_FIELD(temp_r0, s32 *, 8));
    return 1;
}
