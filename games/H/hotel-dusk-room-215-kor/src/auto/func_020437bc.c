#include "m2c.h"

void func_0204e318();
void func_0204e5e8();
extern u8 data_020fde48[];
extern s32 data_020ffcc0[];

static inline u16 SetIme(u16 value) {
    u16 old                      = *(volatile u16 *) 0x04000208;
    *(volatile u16 *) 0x04000208 = value;
    return old;
}

void func_020437bc(void) {
    u16 ime;

    func_0204e318(data_020ffcc0, 0);
    func_0204e5e8(data_020ffcc0);
    ime                          = SetIme(0);
    *(volatile u32 *) 0x04000540 = 1;
    SetIme(ime);
    data_020fde48[0x35] = 1;
}
