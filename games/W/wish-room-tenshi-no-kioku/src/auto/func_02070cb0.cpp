#include "m2c.h"
extern "C" {
M2C_UNK func_020078f8(...);
M2C_UNK func_02058534(...);
M2C_UNK func_02058928(...);
M2C_UNK func_02071d38(...);
extern M2C_UNK data_020fdf08;

void func_02070cb0(s8 *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x306) != 2) {
        func_02071d38(arg0);
        func_02058534();
    }
    func_02071d38(arg0);
    func_02058928();
    func_020078f8(&data_020fdf08);
}
}
