#include "m2c.h"

void func_02004f08();
void func_0208fe9c();
void func_0208c958();
extern M2C_UNK data_020f977c;
extern s32 data_020fdb14;

s32 func_0208e574(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020f977c;
    if (data_020fdb14 != 0) {
        func_02004f08(data_020fdb14);
        data_020fdb14 = 0;
    }
    func_0208fe9c(arg0 + 0x84);
    func_0208c958(arg0 + 0x64);
    func_02004f08(arg0);
    return arg0;
}
