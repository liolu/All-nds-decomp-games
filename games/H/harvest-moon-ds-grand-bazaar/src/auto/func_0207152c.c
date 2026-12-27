#include "m2c.h"

M2C_UNK func_0200b150();                     /* extern */
M2C_UNK func_0200b290();            /* extern */
s32 func_0200b9d0();                                /* extern */
M2C_UNK func_02011a28();                     /* extern */
M2C_UNK func_0205a06c();                     /* extern */
M2C_UNK func_0205a928(); /* extern */
M2C_UNK func_02072214();                         /* extern */
s32 func_020bd4f4();                                /* extern */
M2C_UNK func_020bd7e0();       /* extern */
extern void *data_0226c06c;

void func_0207152c(void) {
    s32 var_r4;

    if (M2C_FIELD(data_0226c06c, s32 *, 0x5EC) == 0) {
        if (M2C_FIELD(((M2C_FIELD(data_0226c06c, s32 *, 0x718) * 0xE0) + (s32) data_0226c06c), s32 *, 0x40) != 0) {
            func_02072214(2);
        } else {
            var_r4 = 0;
            do {
                func_02072214(var_r4);
                var_r4 += 1;
            } while (var_r4 < 2);
        }
    } else {
        func_02072214(2);
    }
    if (func_0200b9d0() == 0) {
        return;
    }
    func_0205a06c(0x12);
    if (M2C_FIELD(data_0226c06c, s32 *, 0x5EC) != 2) {
        return;
    }
    func_0200b150(0);
    func_0200b290(0, 1);
    func_0200b290(1, 0);
    func_0200b290(2, 0);
    func_0200b290(3, 0);
    func_0200b290(4, 0);
    *(s32 *) 0x04000000 = (*(s32 *) 0x04000000 & ~0x1F00) | 0x100;
    func_0200b150(1);
    func_0205a928(0, func_020bd4f4(), 0x20, 0x18);
    func_020bd7e0(0x04000050, 0, 0);
    func_02011a28(0xA);
}
