#include "m2c.h"

M2C_UNK func_02020960();                          /* extern */
M2C_UNK func_0202715c();   /* extern */
M2C_UNK func_020272c0();                          /* extern */
extern void *data_020a85ec;

s32 func_0203a9ac(u16 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_FIELD(data_020a85ec, s16 *, 0x14) = 0;
    M2C_FIELD(data_020a85ec, u16 *, 0x68) = arg0;
    func_02020960(M2C_FIELD(data_020a85ec, s8 *, 0));
    func_020272c0(M2C_FIELD(data_020a85ec, s8 *, 0));
    func_0202715c(M2C_FIELD(data_020a85ec, s8 *, 0), M2C_FIELD(data_020a85ec, u16 *, 0x68), arg1, arg2);
    return 1;
}
