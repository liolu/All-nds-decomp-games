/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02088b74();               /* extern */
s32 func_0208b400();                     /* extern */

s32 func_0208a7dc(void *arg0, s32 arg1) {
    func_02088b74(M2C_FIELD(arg0, u16 *, 6),
                  func_0208b400(M2C_FIELD(arg0, u16 *, 4), M2C_FIELD(arg0, u8 *, 8), M2C_FIELD(arg0, u8 *, 9)), arg1);
    return 1;
}
