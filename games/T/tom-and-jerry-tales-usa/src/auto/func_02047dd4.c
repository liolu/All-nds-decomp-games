#include "m2c.h"

extern u8 data_021aeed4[];
extern u8 data_021aef1c[];
void func_02047e5c(void);
s32 func_0204af64(void *);
void func_0204af98(void *);
s32 func_0204afb0(void *);
void func_020525f4(s32, s32, s32);

void func_02047dd4(void) {
    u8 *b = data_021aef1c;
    s32 t;
    if (*(s32 *) (data_021aeed4 + 0x48) == 0) {
        return;
    }
    if (*(s32 *) (b + 4) != 0) {
        return;
    }
    func_0204af98(b + 0x3c);
    if (*(s32 *) (b + 0x4c) != 0 && func_0204afb0(b + 0x3c) != 0) {
        func_02047e5c();
        return;
    }
    t = func_0204af64(b + 0x3c) >> 8;
    if (t == *(s32 *) (b + 0x50)) {
        return;
    }
    func_020525f4(*(s32 *) (b + 0x24), t, 0);
    *(s32 *) (b + 0x50) = t;
}
