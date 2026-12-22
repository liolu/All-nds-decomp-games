#include "m2c.h"

M2C_UNK func_02082ef8();        /* extern */
M2C_UNK func_0208a014();            /* extern */
extern s32 data_020ec2ec;
extern s32 data_020ec300;

void func_020358c8(void *arg0) {
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 0x14);
    if (!(M2C_FIELD(temp_r1, u16 *, 2) & (M2C_FIELD(temp_r1, u16 *, 0) & 1))) {
        return;
    }
    func_0208a014(0x65, 0);
    func_02082ef8(data_020ec2ec, M2C_FIELD(arg0, void **, 0x10), 0);
    func_02082ef8(data_020ec300, arg0, 0);
}
