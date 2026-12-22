/* compiler: 1.2/sp4 */
#include "m2c.h"

s16 func_0200ad70();                        /* extern */
M2C_UNK func_02015f40();    /* extern */
M2C_UNK func_02017d34();                            /* extern */
M2C_UNK func_0202c148();                      /* extern */
M2C_UNK func_0202d230();                      /* extern */
s16 func_0203ee34();                                /* extern */
M2C_UNK func_0203ee88();                     /* extern */
extern void *data_020e0598;

void func_0203f1a0(s32 arg0, u8 arg1) {
    if (M2C_FIELD(data_020e0598, u8 *, 4) == 0) {
        M2C_FIELD(data_020e0598, u8 *, 4) = arg1;
    }
    func_02017d34();
    func_02015f40(data_020e0598 + 0x54, 1, 1);
    M2C_FIELD(data_020e0598, s16 *, 0x3E) = func_0203ee34();
    func_0202c148(data_020e0598 + 0x1C);
    M2C_FIELD(data_020e0598, s16 *, 0x34) =
        func_0200ad70(M2C_FIELD(data_020e0598, s32 *, 0x10), M2C_FIELD(data_020e0598, s16 *, 0x34));
    func_0203ee88(1);
    if (arg0 == 0) {
        return;
    }
    func_0202d230(data_020e0598 + 0x1C);
}
