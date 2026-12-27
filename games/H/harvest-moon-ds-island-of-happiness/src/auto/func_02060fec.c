#include "m2c.h"

M2C_UNK func_0205e880();                      /* extern */
M2C_UNK func_0205efec();    /* extern */
M2C_UNK func_0205fbc8(); /* extern */
s32 func_0205ffd0();                          /* extern */

void func_02060fec(void *arg0) {
    void *temp_r4;

    func_0205efec(M2C_FIELD(arg0, void **, 4), 2, 0);
    func_0205e880(M2C_FIELD(arg0, void **, 4));
    temp_r4 = M2C_FIELD(arg0, void **, 4);
    func_0205fbc8(temp_r4 + 0x5C, func_0205ffd0(temp_r4 + 0x5C), M2C_FIELD(temp_r4, s32 *, 0x44), 0x1E, 0);
}
