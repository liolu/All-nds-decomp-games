/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_020018c4();                            /* extern */
s32 func_02002bec();                                /* extern */
M2C_UNK func_02002c00();                         /* extern */
extern void **data_020e8d08;

void func_020019c4(u16 *arg0) {
    s32 temp_r4;
    void *temp_r1;

    temp_r4 = func_02002bec();
    temp_r1 = *data_020e8d08;
    if (arg0 != NULL) {
        *arg0 |= (u16) (1 << M2C_FIELD(temp_r1, s32 *, 0x6C));
    }
    M2C_FIELD(temp_r1, s32 *, 0x64) = 0;
    func_020018c4();
    func_02002c00(temp_r4);
}
