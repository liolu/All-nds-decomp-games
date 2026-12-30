#include "m2c.h"

void func_0204de9c();
void func_0204e16c();
extern u8 data_020fdf08[];
extern s32 data_020ffd7c[];

static inline u16 SetIme(u16 value) {
    u16 old                      = *(volatile u16 *) 0x04000208;
    *(volatile u16 *) 0x04000208 = value;
    return old;
}

void func_020432a4(void) {
    u16 ime;

    func_0204de9c(data_020ffd7c, 0);
    func_0204e16c(data_020ffd7c);
    ime                          = SetIme(0);
    *(volatile u32 *) 0x04000540 = 1;
    SetIme(ime);
    data_020fdf08[0x35] = 1;
}
