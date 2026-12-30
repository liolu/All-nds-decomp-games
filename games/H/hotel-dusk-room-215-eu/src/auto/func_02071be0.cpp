#include "m2c.h"
extern "C" {
M2C_UNK func_020079a4(...);
M2C_UNK func_02058d68(...);
M2C_UNK func_0205915c(...);
M2C_UNK func_02072c68(...);
extern M2C_UNK data_02100ee8;

void func_02071be0(s8 *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x306) != 2) {
        func_02072c68(arg0);
        func_02058d68();
    }
    func_02072c68(arg0);
    func_0205915c();
    func_020079a4(&data_02100ee8);
}
}
