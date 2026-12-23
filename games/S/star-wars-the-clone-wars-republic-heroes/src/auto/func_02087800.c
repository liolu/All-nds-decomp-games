/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0208890c();              /* extern */
M2C_UNK func_02088b28();    /* extern */
extern M2C_UNK data_020c5ea0;
extern M2C_UNK data_020c5f20;

void func_02087800(void *arg0) {
    func_02088b28(&data_020c5f20, &data_020c5ea0, M2C_FIELD(&data_020c5ea0, u8 *, 0xB));
    func_0208890c(&data_020c5f20, arg0 + 0xB40);
    M2C_FIELD(arg0, s32 *, 0xC20) = 2;
}
