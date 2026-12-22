/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s16 func_ov000_021fff48();                       /* extern */
s16 func_ov000_021fff5c();                       /* extern */
extern s32 data_0208ac20;

void func_020403b4(void *arg0) {
    s32 temp_r4;

    temp_r4                   = data_0208ac20 + 0x36B8C;
    M2C_FIELD(arg0, s16 *, 0) = func_ov000_021fff5c(temp_r4);
    M2C_FIELD(arg0, s16 *, 2) = func_ov000_021fff48(temp_r4);
}
