#include "m2c.h"

M2C_UNK func_02082d58();           /* extern */
M2C_UNK func_02082ef8();           /* extern */
extern s32 data_020ec2ec;
extern s32 data_020ec300;

void func_02049ddc(void *arg0) {
    func_02082d58(data_020ec300, M2C_FIELD(arg0, s32 *, 0x14), 0);
    func_02082ef8(data_020ec2ec, M2C_FIELD(arg0, s32 *, 0x20), 1);
    func_02082d58(data_020ec2ec, M2C_FIELD(arg0, s32 *, 0x18), 0);
}
