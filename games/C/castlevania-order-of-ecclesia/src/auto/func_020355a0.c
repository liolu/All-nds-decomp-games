#include "m2c.h"

M2C_UNK func_02006f8c();          /* extern */
M2C_UNK func_020082b8(); /* extern */
extern M2C_UNK data_021427e0;
extern M2C_UNK data_021457e0;
extern M2C_UNK data_02145b2c;
extern M2C_UNK data_021487e0;

void func_020355a0(void) {
    if (!(M2C_FIELD(&data_021457e0, s32 *, 0x2EC) & 2)) {
        func_02006f8c(&data_021427e0, 0x400);
        func_020082b8(3, &data_021427e0, 0x07000000, 0x400);
    }
    if (M2C_FIELD(&data_021487e0, s32 *, 0x638) & 2) {
        return;
    }
    func_02006f8c(&data_02145b2c, 0x400);
    func_020082b8(3, &data_02145b2c, 0x07000400, 0x400);
}
