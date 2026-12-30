/* compiler: 1.2/sp2p3 -O4,p */
#include "m2c.h"

void func_01ff9f7c();
void func_020c0c70();
s32 func_020c3358();
void func_020c336c();
void func_020c3804();

void func_020c391c(u32 channel, void *dest, u32 value, u32 size, void (*callback)(s32), s32 arg) {
    s32 irq;

    if (size == 0) {
        if (callback != NULL) {
            callback(arg);
        }
        return;
    }
    func_020c3804(channel);
    if (callback != NULL) {
        func_020c0c70(channel, callback, arg);
        irq                                          = func_020c3358();
        *(volatile u32 *) (0x040000E0 + channel * 4) = value;
        func_01ff9f7c(channel, 0x040000E0 + channel * 4, dest, (size >> 2) | 0xC5000000);
        func_020c336c(irq);
    } else {
        irq                                          = func_020c3358();
        *(volatile u32 *) (0x040000E0 + channel * 4) = value;
        func_01ff9f7c(channel, 0x040000E0 + channel * 4, dest, (size >> 2) | 0x85000000);
        func_020c336c(irq);
    }
}
