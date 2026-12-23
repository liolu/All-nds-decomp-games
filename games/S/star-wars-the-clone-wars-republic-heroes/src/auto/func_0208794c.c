/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02087654();                            /* extern */
M2C_UNK func_02088a48();                   /* extern */
extern M2C_UNK data_020c42cc;
extern M2C_UNK data_020c42d4;
extern M2C_UNK data_020c5f20;

void func_0208794c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xC20) = 6;
    M2C_FIELD(arg0, s8 *, 4)      = 0;
    func_02087654();
    func_02088a48(&data_020c5f20);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &data_020c42d4;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)  = &data_020c42cc;
}
