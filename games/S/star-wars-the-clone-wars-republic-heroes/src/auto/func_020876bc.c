/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02087654();                            /* extern */
M2C_UNK func_0208838c();                            /* extern */
M2C_UNK func_02088b24();        /* extern */
extern M2C_UNK data_020c47c0;
extern M2C_UNK data_020c5f20;

void func_020876bc(void *arg0) {
    func_0208838c();
    func_02087654();
    func_02088b24(&data_020c5f20, &data_020c47c0);
    M2C_FIELD(arg0, s32 *, 0xC20) = 0;
}
