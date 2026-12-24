#include "m2c.h"

void func_0204da1c();
void func_0204dcec();
void func_02007910();
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020ff87c;

void func_02069854(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x1cf) != 0) {
        M2C_FIELD(arg0, u8 *, 0x1cf) = 0U;
        return;
    }
    func_0204da1c(&data_020ff87c, 0);
    func_0204dcec(&data_020ff87c);
    func_02007910(&data_020fda08);
}
