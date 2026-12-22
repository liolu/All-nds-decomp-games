/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02088ccc();                         /* extern */
s32 func_02088ce0();                         /* extern */
M2C_UNK func_02088e8c();                /* extern */
M2C_UNK func_020890fc();                /* extern */
s32 func_0208912c();      /* extern */
s32 func_020891d4();               /* extern */
extern M2C_UNK data_020c9de0;

void func_020010c4(void) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r4_2;

    temp_r4 = func_02088ccc(0);
    func_02088e8c(0, func_0208912c(0, func_02088ce0(0), temp_r4, 1));
    temp_r4_2 = func_02088ccc(0);
    temp_r0   = func_020891d4(0, func_02088ce0(0), temp_r4_2);
    func_020890fc(0, temp_r0);
    M2C_FIELD(&data_020c9de0, s32 *, 0x14) = temp_r0;
}
