#include "m2c.h"

s32 func_0200aa38();
void func_02005dc8();
void _Z20DisableIRQInterruptsv();
void func_020063ec();
void func_02006034();

void func_0200aa84(void) {
    if (func_0200aa38() != 0) {
        do {
            func_02005dc8(0xA3A47);
        } while (func_0200aa38() != 0);
    }
    _Z20DisableIRQInterruptsv();
    func_020063ec();
    while (1) {
        func_02006034();
    }
}
