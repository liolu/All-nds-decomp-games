/* compiler: 1.2/sp3 */
#include "m2c.h"

void *func_020dc624();                              /* extern */
s32 func_020dc688();                         /* extern */
s32 func_020dc800();                         /* extern */
extern s32 data_021168f0;

s32 func_020dc630(void) {
    if ((func_020dc800(0) != 0) && (func_020dc688(0) == 0) &&
        ((s32) M2C_FIELD(func_020dc624(), s32 *, 0x30) < (s32) data_021168f0)) {
        return 1;
    }
    return 0;
}
