#include "m2c.h"

extern u8 data_021f8af4[];
extern u8 data_021f8b3c[];
void func_020b9ea0(void);
s32 func_020bc8a0(void *);
void func_020bc8d4(void *);
s32 func_020bc8ec(void *);
void func_020c4000(s32, s32, s32);

void func_020b9e18(void) {
    u8 *b = data_021f8b3c;
    s32 t;
    if (*(s32 *) (data_021f8af4 + 0x48) == 0) {
        return;
    }
    if (*(s32 *) (b + 4) != 0) {
        return;
    }
    func_020bc8d4(b + 0x3c);
    if (*(s32 *) (b + 0x4c) != 0 && func_020bc8ec(b + 0x3c) != 0) {
        func_020b9ea0();
        return;
    }
    t = func_020bc8a0(b + 0x3c) >> 8;
    if (t == *(s32 *) (b + 0x50)) {
        return;
    }
    func_020c4000(*(s32 *) (b + 0x24), t, 0);
    *(s32 *) (b + 0x50) = t;
}
