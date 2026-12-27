#include "m2c.h"
extern s32 func_0201bd18(s32 *, void *, void *);
extern char data_02182518[], data_0218251c[], data_02182520[], data_02182524[];
s32 func_0201e728(u8 *self, s32 id, ...) {
    switch (id) {
        case 3:
            return 0;
        case 4:
            return 1;
        case 5:
            return 2;
        default:
            if (func_0201bd18(&id, data_02182518, data_0218251c) != 0) {
                s32 r = *(s32 *) (self + 0x4154) * 0x12 + (id - 6);
                return r + 3;
            }
            if (func_0201bd18(&id, data_02182520, data_02182524) == 0) {
                return -1;
            }
            {
                s32 r = *(s32 *) (self + 0x4150) * 0x12 + (id - 0x18);
                return r + 0x39;
            }
    }
}
