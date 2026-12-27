#include "m2c.h"
extern s32 func_0201bfb4(s32 *, void *, void *);
extern char data_02180f14[], data_02180ec4[], data_02180f0c[], data_02180e98[];
s32 func_02017e68(u8 *self, s32 id, ...) {
    switch (id) {
        case 3:
            return 0;
        case 4:
            return 1;
        case 5:
            return 2;
        default:
            if (func_0201bfb4(&id, data_02180f14, data_02180ec4) != 0) {
                s32 r = *(s32 *) (self + 0x4154) * 0x12 + (id - 6);
                return r + 3;
            }
            if (func_0201bfb4(&id, data_02180f0c, data_02180e98) == 0) {
                return -1;
            }
            {
                s32 r = *(s32 *) (self + 0x4150) * 0x12 + (id - 0x18);
                return r + 0x39;
            }
    }
}
