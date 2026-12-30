/* compiler: 1.2/sp2p3 -O4,p */
#include "m2c.h"

void func_01ff9f68();
void func_020c11f0();
s32 func_020c2e48();
void func_020c2e5c();
void func_020c3498();

void func_020c333c(u32 channel, void *dest, u32 value, u32 size, void (*callback)(s32), s32 arg) {
    s32 irq;

    if (size == 0) {
        if (callback != NULL) {
            callback(arg);
        }
        return;
    }
    func_020c3498(channel);
    if (callback != NULL) {
        func_020c11f0(channel, callback, arg);
        irq                                          = func_020c2e48();
        *(volatile u32 *) (0x040000E0 + channel * 4) = value;
        func_01ff9f68(channel, 0x040000E0 + channel * 4, dest, (size >> 2) | 0xC5000000);
        func_020c2e5c(irq);
    } else {
        irq                                          = func_020c2e48();
        *(volatile u32 *) (0x040000E0 + channel * 4) = value;
        func_01ff9f68(channel, 0x040000E0 + channel * 4, dest, (size >> 2) | 0x85000000);
        func_020c2e5c(irq);
    }
}
