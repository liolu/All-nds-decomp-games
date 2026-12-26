/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 b0 : 1;
    u8 b1 : 1;
    u8 b2 : 1;
    u8 b3 : 1;
    u8 hi : 4;
} Flags;

static inline s32 FX_Mul32x64c(s32 v32, s64 v64c) {
    s64 tmp = v64c * v32 + 0x80000000LL;
    return (s32) (tmp >> 32);
}

extern "C" {
s32 func_02055db4(u8 *self, s64 key, void *out);

s32 func_0205be88(u8 *self, s64 key, void *out) {
    if (func_02055db4(self, key, out) != 0) {
        return 1;
    }
    s32 id    = (u16) key;
    s32 group = (s32) ((key >> 32) & 0xFFFF);
    if (group == 0) {
        switch (id) {
            case 18:
                *(u8 *) out = ((Flags *) (self + 0x2D8))->b1;
                return 1;
            case 9:
                *(s32 *) out = *(s32 *) (self + 0x298);
                return 1;
            case 10:
                *(s32 *) out = *(s32 *) (self + 0x2B8);
                return 1;
            case 11:
                *(s32 *) out = *(s32 *) (self + 0x2B4);
                return 1;
            case 12:
                *(s32 *) out = FX_Mul32x64c(*(s32 *) (self + 0x2B0) << 12, 0x6487F);
                return 1;
            case 19:
                *(s32 *) out = *(s32 *) (self + 0x2C4);
                return 1;
            case 13:
                *(s32 *) out = *(s32 *) (self + 0x2D0);
                return 1;
            case 14:
                *(s32 *) out = *(s32 *) (self + 0x2CC);
                return 1;
            case 15:
                *(s32 *) out = *(u8 *) (self + 0x2D6);
                return 1;
            case 16:
                *(u16 *) out = *(u16 *) (self + 0x2D4);
                return 1;
            case 17:
                *(u8 *) out = ((Flags *) (self + 0x2D8))->b3;
                return 1;
        }
    }
    return 0;
}
}
