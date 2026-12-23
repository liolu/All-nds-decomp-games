/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020551ec();            /* extern */
M2C_UNK func_02088218();                            /* extern */
extern M2C_UNK data_020ac950;

void *func_02087660(void *arg0, s32 arg1, s32 arg2) {
    func_02088218();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ac950;
    M2C_FIELD(arg0, s16 *, 6)      = 0;
    func_020551ec(arg0 + 0xA80, 0, 0xC0);
    func_020551ec(arg0 + 0xC00, 0, 0x20);
    func_020551ec(arg0 + 0xB40, 0, 0xC0);
    M2C_FIELD(arg0, void **, 0xC00) = (void *) (arg0 + 0xA80);
    M2C_FIELD(arg0, s32 *, 0x10)    = arg2;
    M2C_FIELD(arg0, s32 *, 0xC)     = arg1;
    M2C_FIELD(arg0, s32 *, 0xC20)   = 9;
    return arg0;
}
