#include "m2c.h"
extern s32 func_0201be84(s32 *, void *, void *);
extern char data_0217f314[], data_0217f2c4[], data_0217f30c[], data_0217f298[];
s32 func_02017d64(u8 *self, s32 id, ...) {
    switch (id) {
        case 3:
            return 0;
        case 4:
            return 1;
        case 5:
            return 2;
        default:
            if (func_0201be84(&id, data_0217f314, data_0217f2c4) != 0) {
                s32 r = *(s32 *) (self + 0x4154) * 0x12 + (id - 6);
                return r + 3;
            }
            if (func_0201be84(&id, data_0217f30c, data_0217f298) == 0) {
                return -1;
            }
            {
                s32 r = *(s32 *) (self + 0x4150) * 0x12 + (id - 0x18);
                return r + 0x39;
            }
    }
}
