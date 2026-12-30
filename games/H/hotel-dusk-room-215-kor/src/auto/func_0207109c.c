#include "m2c.h"

M2C_UNK func_020720c8();             /* extern */
M2C_UNK func_020721b8();             /* extern */
M2C_UNK func_020722a8();             /* extern */
M2C_UNK func_020723b8();             /* extern */
M2C_UNK func_0208f618(); /* extern */
M2C_UNK func_0208fab0(); /* extern */
M2C_UNK func_0208fc18(); /* extern */
extern M2C_UNK data_02107bac;

void func_0207109c(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x334) > 1) {
        if ((M2C_FIELD(arg0, u8 *, 0x4F4) != 0) && (M2C_FIELD(arg0, s16 *, 0x812) == 0)) {
            func_020722a8(arg0, 1);
            M2C_FIELD(arg0, u8 *, 0x4F4) = 0U;
        }
        if ((M2C_FIELD(arg0, u8 *, 0x4F5) != 0) && (M2C_FIELD(arg0, s16 *, 0x812) == 0)) {
            func_020723b8(arg0, 1);
            M2C_FIELD(arg0, u8 *, 0x4F5) = 0U;
        }
    } else {
        func_020722a8(arg0, 0);
        func_020723b8(arg0, 0);
    }
    if (M2C_FIELD(arg0, u8 *, 0x4F6) != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x810) != 0) {
            func_020720c8(arg0, 2);
            M2C_FIELD(arg0, u8 *, 0x810) = 0U;
        } else {
            func_020720c8(arg0, 1);
        }
    } else {
        func_020720c8(arg0, 0);
    }
    if (M2C_FIELD(arg0, u8 *, 0x4F7) != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x811) != 0) {
            func_020721b8(arg0, 2);
            M2C_FIELD(arg0, u8 *, 0x811) = 0U;
        } else {
            func_020721b8(arg0, 1);
        }
        func_0208fab0(&data_02107bac, 0xD, 0);
        return;
    }
    func_020721b8(arg0, 0);
    func_0208fc18(&data_02107bac, 0xD, 0);
    func_0208f618(&data_02107bac, 0xD, 0);
}
