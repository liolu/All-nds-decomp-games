#include "m2c.h"
#include "ov115_state.h"
extern OptionWork sOptionWork;
extern void Sound_PlaySe(s32 a);
extern s32 Option_WaitButtonRelease(s32 a);
s32 Option_PressTabButton(u32 a) {
    OptionWork *d;
    Sound_PlaySe(0x66);
    d                      = &sOptionWork;
    d->pressedOptionButton = a;
    if (Option_WaitButtonRelease(a) == 0) {
        d                      = &sOptionWork;
        d->pressedOptionButton = 0x34;
        return 0;
    }
    d                      = &sOptionWork;
    d->pressedOptionButton = 0x34;
    return 1;
}
