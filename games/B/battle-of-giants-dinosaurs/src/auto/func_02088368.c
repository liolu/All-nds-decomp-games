/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_020882fc();                              /* extern */

void func_02088368(s32 arg0, s16 arg1) {
    M2C_FIELD(func_020882fc(), s16 *, 0x3E) = arg1;
}
