/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 *func_02022188();               /* extern */
extern s32 *data_020e0494;

void func_0202ab6c(void) {
    s32 *temp_r0;

    temp_r0       = func_02022188(8, 5);
    data_020e0494 = temp_r0;
    *temp_r0      = 1;
}
