/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

M2C_UNK func_02063828();                         /* extern */
M2C_UNK func_02063b5c();             /* extern */
extern void *data_0207c7cc;

void func_02027174(M2C_UNK arg0) {
    void *temp_r4;

    temp_r4 = data_0207c7cc;
    func_02063828(M2C_FIELD(temp_r4, s32 *, 0x10));
    func_02063b5c(temp_r4, arg0);
}
