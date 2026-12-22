/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0203cf04();                              /* extern */
s32 func_02076de4();                         /* extern */
M2C_UNK func_02076f74();                          /* extern */
void *func_0208c25c();                      /* extern */

s32 func_02089e94(void) {
    s32 temp_r0_2;
    s32 temp_r4;
    s8 var_r5;
    void *temp_r0;
    void *temp_r0_3;

    temp_r4 = func_02076de4(0);
    temp_r0 = func_0203cf04();
    var_r5  = -1;
    if ((temp_r0 != NULL) && (temp_r0_2 = M2C_FIELD(temp_r0, s32 *, 0x50), (temp_r0_2 != 0))) {
        temp_r0_3 = func_0208c25c(temp_r0_2, temp_r4);
        if (temp_r0_3 != NULL) {
            var_r5 = M2C_FIELD(temp_r0_3, s8 *, 0x12);
        }
    }
    func_02076f74(var_r5);
    return 1;
}
