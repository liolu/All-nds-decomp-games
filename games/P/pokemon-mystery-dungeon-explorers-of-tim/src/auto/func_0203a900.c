#include "m2c.h"

M2C_UNK func_02020960();                          /* extern */
M2C_UNK func_020270d8();       /* extern */
M2C_UNK func_020272c0();                          /* extern */
extern void *data_020a85ec;

s32 func_0203a900(u16 arg0, u16 arg1, M2C_UNK arg2) {
    M2C_FIELD(data_020a85ec, u16 *, 0x14) = arg1;
    M2C_FIELD(data_020a85ec, u16 *, 0x68) = arg0;
    func_02020960(M2C_FIELD(data_020a85ec, s8 *, 0));
    func_020272c0(M2C_FIELD(data_020a85ec, s8 *, 0));
    func_020270d8(M2C_FIELD(data_020a85ec, s8 *, 0), M2C_FIELD(data_020a85ec, u16 *, 0x68),
                  M2C_FIELD(data_020a85ec, u16 *, 0x14), arg2);
    return 1;
}
