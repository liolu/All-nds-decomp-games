#include "m2c.h"

void func_0204da1c();
void func_0204dcec();
extern u8 data_020fda08[];
extern s32 data_020ff87c[];

static inline u16 SetIme(u16 value) {
    u16 old                      = *(volatile u16 *) 0x04000208;
    *(volatile u16 *) 0x04000208 = value;
    return old;
}

void func_02043188(void) {
    u16 ime;

    func_0204da1c(data_020ff87c, 0);
    func_0204dcec(data_020ff87c);
    ime                          = SetIme(0);
    *(volatile u32 *) 0x04000540 = 1;
    SetIme(ime);
    data_020fda08[0x35] = 1;
}
