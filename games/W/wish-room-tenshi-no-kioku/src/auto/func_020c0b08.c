#include "m2c.h"

extern u8 data_027e0000[];
extern u8 SDK_IRQ_STACKSIZE[];

void func_020c0b08(void) {
    *(u32 *) ((u32) data_027e0000 + 0x3F80 - sizeof(u32))             = 0xFDDB597D;
    *(u32 *) ((u32) data_027e0000 + 0x3F80 - (u32) SDK_IRQ_STACKSIZE) = 0x7BF9DD5B;
}
