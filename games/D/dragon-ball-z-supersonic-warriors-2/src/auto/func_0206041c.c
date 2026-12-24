/* compiler: 1.2/sp2p3 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_0200762c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0200f4cc(M2C_UNK);                     /* extern */
extern M2C_UNK func_020603fc;

void func_0206041c(void *arg0) {
    u32 temp_r1;
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0x30);
    temp_r1 = M2C_FIELD(temp_r0, u32 *, 0x5AD8);
    if (temp_r1 < 0x5AU) {
        M2C_FIELD(temp_r0, u32 *, 0x5AD8) = (u32) (temp_r1 + 1);
        return;
    }
    func_0200f4cc(0x14);
    func_0200762c(3, 0, 1, 1);
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &func_020603fc;
}
