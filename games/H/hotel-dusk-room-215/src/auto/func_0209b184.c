#include "m2c.h"

M2C_UNK func_0209a0c0();                   /* extern */
M2C_UNK func_020b3494();                 /* extern */
extern M2C_UNK data_020fa634;

void func_0209b184(void *arg0, s16 arg1) {
    if (arg1 == M2C_FIELD(arg0, s16 *, 0x22)) {
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x22) = arg1;
    if (M2C_FIELD(arg0, s16 *, 0x22) == 1) {
        func_0209a0c0(&data_020fa634);
    }
    if (M2C_FIELD(arg0, s16 *, 0xE) == 0) {
        return;
    }
    func_020b3494(arg0 + 0x10, M2C_FIELD(arg0, s16 *, 0x22));
}
