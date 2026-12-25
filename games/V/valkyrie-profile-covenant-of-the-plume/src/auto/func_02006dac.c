/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_02006f08(s32 n);
u32 func_02006a40(void);
void func_02006a54(u32 s);
void func_020046e8(s32 n, void (*cb)(void *), void *arg);
void func_01ff8294(s32 n, u32 ctrl, u32 src, u32 cnt);

void func_02006dac(s32 dmaNo, u32 dest, u32 data, u32 size, void (*callback)(void *), void *arg) {
    u32 state;
    if (size == 0) {
        if (callback != NULL) {
            callback(arg);
        }
        return;
    }
    func_02006f08(dmaNo);
    if (callback != NULL) {
        func_020046e8(dmaNo, callback, arg);
        state                                               = func_02006a40();
        *(volatile u32 *) (0x04000000 + (dmaNo * 4) + 0xE0) = data;
        func_01ff8294(dmaNo, 0x040000E0 + (dmaNo * 4), dest, (size >> 2) | 0xC5000000);
        func_02006a54(state);
        return;
    }
    state                                               = func_02006a40();
    *(volatile u32 *) (0x04000000 + (dmaNo * 4) + 0xE0) = data;
    func_01ff8294(dmaNo, 0x040000E0 + (dmaNo * 4), dest, (size >> 2) | 0x85000000);
    func_02006a54(state);
}
