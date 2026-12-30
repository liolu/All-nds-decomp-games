#include "m2c.h"

void func_0209c044();
void func_0209c028();
void func_0209c69c();
void func_02005fdc();
void func_020c1018();
extern s32 data_020ed0b8;
extern M2C_UNK data_020ed128;
extern M2C_UNK data_02100e74;
extern s16 data_02113694;
int func_0200eb10(void *arg0) {
    func_0209c044(arg0 + 4, data_020ed0b8);
    func_0209c028(arg0 + 4, &data_020ed128, 0x16, 5);
    *((s8 *) (((s8 *) arg0) + 0x2C)) = 1;
    func_0209c69c(arg0 + 4);
    data_02113694 = 0;
    func_02005fdc(&data_02100e74, 0);
    func_020c1018();
    *((s32 *) 0x04000540) = 0;
}
