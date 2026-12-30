#include "m2c.h"
typedef struct {
    u8 pad[0x85c];
    u32 lo : 8;
    u32 mid : 8;
    u32 hi : 16;
} D;
extern D data_ov115_020e9160;
extern void Sound_PlaySe(s32 a);
extern s32 Option_WaitButtonRelease(s32 a);
s32 Option_PressTabButton(u32 a) {
    D *d;
    Sound_PlaySe(0x66);
    d      = &data_ov115_020e9160;
    d->mid = a;
    if (Option_WaitButtonRelease(a) == 0) {
        d      = &data_ov115_020e9160;
        d->mid = 0x34;
        return 0;
    }
    d      = &data_ov115_020e9160;
    d->mid = 0x34;
    return 1;
}
