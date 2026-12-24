#include "m2c.h"

void func_02088dac();
void func_02065fd0();
extern M2C_UNK data_020ebc14;

s32 func_02022a54(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020ebc14;
    func_02088dac(arg0 + 0x28);
    func_02065fd0(arg0 + 0x184);
    return arg0;
}
