/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020ad1b8();                   /* extern */
M2C_UNK func_020ad434();                     /* extern */
M2C_UNK func_020ad544();                         /* extern */
M2C_UNK func_020ada80();                     /* extern */
s32 func_020aea58();                                /* extern */
s32 func_020d7cc4();                       /* extern */
extern M2C_UNK data_021005d8;
extern M2C_UNK data_02100658;
extern M2C_UNK data_02100670;
extern M2C_UNK data_0210b860;
extern M2C_UNK func_020aea30;

s32 func_020ae98c(void) {
    s32 temp_r0;

    M2C_FIELD(&data_0210b860, s32 *, 0x30) = 0;
    M2C_FIELD(&data_0210b860, s32 *, 0x48) = 0xE;
    func_020ad434(3);
    temp_r0 = func_020d7cc4(&func_020aea30);
    if (temp_r0 == 0) {
        return func_020aea58();
    }
    if (temp_r0 != 2) {
        func_020ad1b8(&data_02100658);
        func_020ad544(temp_r0);
        return 0;
    }
    func_020ada80(0xF);
    if (M2C_FIELD(&data_0210b860, s32 *, 0x30) == 0) {
        func_020ad1b8(&data_02100670);
        return func_020aea58();
    }
    func_020ad1b8(&data_021005d8);
    return 0;
}
