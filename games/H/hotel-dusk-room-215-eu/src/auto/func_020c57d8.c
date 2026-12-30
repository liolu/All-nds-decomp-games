/* compiler: 1.2/sp2p3 -O4,p */
#include "m2c.h"

void func_01ff9f7c();
void func_020c2a28();
s32 func_020c5198();
void func_020c51ac();
void func_020c56c0();

void func_020c57d8(u32 channel, void *dest, u32 value, u32 size, void (*callback)(s32), s32 arg) {
    s32 irq;

    if (size == 0) {
        if (callback != NULL) {
            callback(arg);
        }
        return;
    }
    func_020c56c0(channel);
    if (callback != NULL) {
        func_020c2a28(channel, callback, arg);
        irq                                          = func_020c5198();
        *(volatile u32 *) (0x040000E0 + channel * 4) = value;
        func_01ff9f7c(channel, 0x040000E0 + channel * 4, dest, (size >> 2) | 0xC5000000);
        func_020c51ac(irq);
    } else {
        irq                                          = func_020c5198();
        *(volatile u32 *) (0x040000E0 + channel * 4) = value;
        func_01ff9f7c(channel, 0x040000E0 + channel * 4, dest, (size >> 2) | 0x85000000);
        func_020c51ac(irq);
    }
}
