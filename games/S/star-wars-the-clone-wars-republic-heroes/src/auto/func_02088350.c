/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_01ff8298();                    /* extern */
M2C_UNK func_02088128();                         /* extern */
extern M2C_UNK data_020c5ea0;

void func_02088350(void *arg0) {
    func_01ff8298(arg0 + 0x20, 0x40);
    func_01ff8298(arg0 + 0x60, 0x820);
    func_01ff8298(arg0 + 0x880, 0x200);
    func_02088128(arg0 + 0x20);
    M2C_FIELD(arg0, s16 *, 0x24)      = 0x1C;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_020c5ea0;
}
