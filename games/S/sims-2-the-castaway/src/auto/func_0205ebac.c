#include "m2c.h"

M2C_UNK func_0205af90(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0205afac(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_0205d1d4(void *, s32, s32);            /* extern */
M2C_UNK func_0205ec88(void *, s32);                 /* extern */
s32 func_0209578c(s32, s32);                        /* extern */
extern M2C_UNK data_020c3c48;

void func_0205ebac(void *arg0) {
    if (func_0209578c(M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x10), 0x0DE4DF67) == 0) {
        func_0205d1d4(M2C_FIELD(arg0, void **, 0x28), 0x71CA2E4D, 0x6A4A2934);
        return;
    }
    func_0205af90(&data_020c3c48, 0, 0);
    func_0205ec88(arg0, 0x0DE4DF67);
    func_0205afac(&data_020c3c48, 0);
}
