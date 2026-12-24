/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02004c4c();                                /* extern */
M2C_UNK func_02011128();         /* extern */
M2C_UNK func_020a83f8(); /* extern */
M2C_UNK func_020a842c();                   /* extern */
s32 func_ov164_02234dcc();                       /* extern */
extern M2C_UNK data_021818e4;
extern M2C_UNK data_021ec7a8;

void func_ov164_022360e4(void *arg0) {
    if (func_ov164_02234dcc(M2C_FIELD(arg0, s32 *, 0xFC)) != 0) {
        M2C_FIELD(arg0, s32 *, 0xAC) = 1;
        func_02011128(&data_021818e4, 0x34B, 0x7F);
        if (func_02004c4c() != 0) {
            func_020a842c(&data_021ec7a8);
            func_020a83f8(&data_021ec7a8, 0x4C1, 0, 0, 0, 0, 0);
        }
    }
}
