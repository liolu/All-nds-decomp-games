/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c420();                    /* extern */
M2C_UNK func_020a83f8(); /* extern */
M2C_UNK func_020a842c();                   /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov172_02235f40(void *arg0) {
    func_0200c420(M2C_FIELD(arg0, s32 *, 0xA8), 1);
    func_0200c420(M2C_FIELD(arg0, s32 *, 0xAC), 1);
    M2C_FIELD(arg0, s32 *, 0xA0) = 3;
    func_020a842c(&data_021ec7a8);
    func_020a83f8(&data_021ec7a8, 0x170, 0, 0, 0, 0, 0);
}
