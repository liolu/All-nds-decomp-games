#include "m2c.h"

M2C_UNK func_0203087c();                            /* extern */
M2C_UNK func_0205b72c();                      /* extern */
M2C_UNK func_02066184();                         /* extern */
s32 func_0206fc94();                                /* extern */
extern M2C_UNK data_020ec6ac;

void func_02046c90(void *arg0) {
    func_02066184(arg0 + 0x8C);
    M2C_FIELD(arg0, s32 *, 0x158) = 0;
    M2C_FIELD(arg0, s32 *, 0x15C) = 0;
    M2C_FIELD(arg0, s32 *, 0x160) = 0;
    func_0205b72c(arg0 + 4);
    if (M2C_FIELD(&data_020ec6ac, s32 *, 0xB8) != 0) {
        func_0203087c();
    }
    if (func_0206fc94() == 0) {
        return;
    }
    func_0206fc94();
    func_0203087c();
}
