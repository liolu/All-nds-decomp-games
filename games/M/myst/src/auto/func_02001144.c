/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK _Z19SetInterruptHandlerjPKv(); /* extern */
M2C_UNK _Z24EnableSpecificInterruptsj();     /* extern */
M2C_UNK func_0202794c();                            /* extern */
M2C_UNK func_0208599c();                            /* extern */
M2C_UNK func_020859a0();                            /* extern */
M2C_UNK func_02085b2c();                     /* extern */
M2C_UNK func_02085b70();                            /* extern */
M2C_UNK func_02088b3c();                            /* extern */
M2C_UNK func_020895d4();                            /* extern */
M2C_UNK func_02089ec0();                         /* extern */
M2C_UNK func_0208a5a8();                            /* extern */
s32 func_0208a794();                  /* extern */
M2C_UNK func_0208dd50();                     /* extern */
extern M2C_UNK func_020010a8;

void func_02001144(void) {
    s32 sp0;
    u16 temp_r0;

    func_02088b3c();
    func_0208599c();
    func_020859a0();
    func_02085b70();
    *(s32 *) 0x04001000 &= ~0x10000;
    _Z19SetInterruptHandlerjPKv(1, &func_020010a8);
    _Z24EnableSpecificInterruptsj(1);
    temp_r0             = *(u16 *) 0x04000208;
    *(u16 *) 0x04000208 = 1;
    func_02089ec0(temp_r0);
    func_0208a5a8();
    func_020895d4();
    sp0 = 1;
    if (func_0208a794(1, &sp0) != 0) {
        func_0208dd50(1);
    }
    func_0202794c();
    func_02085b2c(1);
}
