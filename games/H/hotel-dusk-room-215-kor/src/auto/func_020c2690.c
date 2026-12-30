#include "m2c.h"

s32 func_020c214c();
s32 func_020c2724(M2C_UNK);
s32 func_020c2808(M2C_UNK);
M2C_UNK func_020c28b0(M2C_UNK, s32);
M2C_UNK func_020c28c4(M2C_UNK, s32);
M2C_UNK func_020c29ac(s32);
M2C_UNK func_020c29b4(s32);
extern M2C_UNK data_021fa2dc;

void func_020c2690(void) {
    func_020c28b0(2, func_020c2724(2));
    func_020c28c4(2, func_020c2808(2));
    if ((M2C_FIELD(&data_021fa2dc, s32 *, 4) != 0) && ((func_020c214c() & 3) != 1)) {
        return;
    }
    func_020c29ac(0x0200002B);
    func_020c29b4(0x023E0021);
}
