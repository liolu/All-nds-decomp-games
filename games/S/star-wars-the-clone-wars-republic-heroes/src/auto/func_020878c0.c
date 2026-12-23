/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02088a48();                   /* extern */
extern M2C_UNK data_020c5f20;

void func_020878c0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xC20) = 8;
    func_02088a48(&data_020c5f20);
}
