/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016cbc();                    /* extern */
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b01d8();                    /* extern */
M2C_UNK func_020b785c();                    /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov063_0222f3a0;

void func_ov063_0222b7f4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 arg5, s32 arg6) {
    func_02016cbc(arg0 + 0x38, arg3);
    func_02016cbc(arg0 + 0x40, arg4);
    func_020b01d8(arg0 + 0x64, arg1);
    func_020b01d8(arg0 + 0x6C, arg2);
    func_020b785c(arg0 + 0x48, arg6);
    M2C_FIELD(arg0, u8 *, 0x50) = (u8) arg5;
    func_020a8444(&data_021ec7a8);
    func_020a8454(&data_021ec7a8);
    func_020af480(arg0, *(PAIR8 *) (&data_ov063_0222f3a0));
}
