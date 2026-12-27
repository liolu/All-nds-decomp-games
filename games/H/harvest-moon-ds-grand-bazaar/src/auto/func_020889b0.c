#include "m2c.h"

M2C_UNK func_02087eb4();                     /* extern */
M2C_UNK func_02087f18();                            /* extern */
s32 func_02088a44();                                /* extern */
s32 func_02088afc();                                /* extern */
extern M2C_UNK data_0214f6a0;
extern M2C_UNK data_0226ed20;
extern u16 data_0226fff4;

void func_020889b0(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_02087f18();
        return;
    }
    func_02087eb4(1);
    if (data_0226fff4 == 0) {
        return;
    }
    if (M2C_FIELD(&data_0226ed20, s32 *, 0x14) != 0) {
        if (func_02088a44() != 0) {
            return;
        }
        func_02087eb4(9);
        return;
    }
    if (func_02088afc() != 0) {
        return;
    }
    if (M2C_FIELD(&data_0226ed20, M2C_UNK(**)(M2C_UNK *), 0xC) != NULL) {
        M2C_FIELD(&data_0226ed20, M2C_UNK(**)(M2C_UNK *), 0xC)(&data_0214f6a0);
    }
    func_02087eb4(9);
}
