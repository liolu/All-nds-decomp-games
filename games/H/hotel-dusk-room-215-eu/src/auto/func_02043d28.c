#include "m2c.h"

void func_0204e684();
void func_0204e954();
extern u8 data_02100ee8[];
extern s32 data_02102d5c[];

static inline u16 SetIme(u16 value) {
    u16 old                      = *(volatile u16 *) 0x04000208;
    *(volatile u16 *) 0x04000208 = value;
    return old;
}

void func_02043d28(void) {
    u16 ime;

    func_0204e684(data_02102d5c, 0);
    func_0204e954(data_02102d5c);
    ime                          = SetIme(0);
    *(volatile u32 *) 0x04000540 = 1;
    SetIme(ime);
    data_02100ee8[0x35] = 1;
}
