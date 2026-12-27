#include "m2c.h"
extern s32 func_02016f18(s32 *, void *, void *);
extern char data_0216bbdc[], data_0216bbe0[], data_0216bbe4[], data_0216bbe8[];
s32 func_02019110(u8 *self, s32 id, ...) {
    switch (id) {
        case 3:
            return 0;
        case 4:
            return 1;
        case 5:
            return 2;
        default:
            if (func_02016f18(&id, data_0216bbdc, data_0216bbe0) != 0) {
                s32 r = *(s32 *) (self + 0x4158) * 0x12 + (id - 6);
                return r + 3;
            }
            if (func_02016f18(&id, data_0216bbe4, data_0216bbe8) == 0) {
                return -1;
            }
            {
                s32 r = *(s32 *) (self + 0x4154) * 0x12 + (id - 0x18);
                return r + 0x39;
            }
    }
}
