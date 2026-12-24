#include "m2c.h"

M2C_UNK _Z19SetInterruptHandlerjPKv(M2C_UNK, s32);  /* extern */
M2C_UNK _Z24EnableSpecificInterruptsj(M2C_UNK);     /* extern */
M2C_UNK func_020013a0(M2C_UNK);                     /* extern */
M2C_UNK func_020013d4(M2C_UNK, u16);                /* extern */

void func_02088c64(void) {
    u16 temp_r1;

    _Z19SetInterruptHandlerjPKv(1, 0x0205DBA8);
    _Z19SetInterruptHandlerjPKv(2, 0x0205DDC0);
    _Z24EnableSpecificInterruptsj(3);
    temp_r1             = *(u16 *) 0x04000208;
    *(u16 *) 0x04000208 = 1;
    func_020013d4(1, temp_r1);
    func_020013a0(1);
}
