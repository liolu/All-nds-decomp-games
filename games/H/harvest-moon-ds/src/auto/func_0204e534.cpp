/* compiler: 2.0/base -flag no-opt_propagation */
#include "m2c.h"
extern "C" {
extern s8 data_0217c7e8[], data_0218a184[], data_0218a1c0[], data_0218a1f0[], data_0218a220[], data_0218a24c[];
struct G {
    u8 p[0x8E5C];
    u8 lang;
};
extern G *data_021c8c5c;
void func_02002228(s32, void *);
s32 func_02051a7c(void *, void *);
s32 func_020c7660(s32);
void func_0212ea20(void *, s32, s32);
void func_0202507c(void *, s32, s32);
void func_0213e93c(u32, s32);
}
struct S {
    s32 v;
    u8 a;
    u8 b, c, d;
};
struct Msg {
    s8 *p;
    s32 n;
    S s;
    s8 rest[24];
    Msg(s32 q, u8 a, u8 b, u8 c) {
        p   = data_0217c7e8;
        n   = 8;
        S x = {0};
        x.v = q;
        x.a = a;
        x.b = b;
        x.c = c;
        s.v = x.v;
        s.a = x.a;
        s.b = x.b;
        s.c = x.c;
        s.d = x.d;
    }
};
static inline void next(u8 *self) {
    *(s32 *) (self + 0x1EB0) = *(s32 *) (self + 0x1EB0) + 1;
}
extern "C" s32 func_0204e534(u8 *self, void *b) {
    if (func_02051a7c(self, b) != 0) {
        return 0;
    }
    if (func_020c7660(0) != 0) {
        return 0;
    }
    switch (*(s32 *) (self + 0x1EB0)) {
        case 0: {
            s32 lang = data_021c8c5c->lang;
            if (lang == 2) {
                s32 q = (s32) data_0218a184;
                s32 u = *(s32 *) (self + 8);
                Msg m(q, 2, 1, 1);
                func_02002228(u, &m);
            } else if (lang == 3) {
                s32 q = (s32) data_0218a1c0;
                s32 u = *(s32 *) (self + 8);
                Msg m(q, 2, 1, 1);
                func_02002228(u, &m);
            } else if (lang == 4) {
                s32 q = (s32) data_0218a1f0;
                s32 u = *(s32 *) (self + 8);
                Msg m(q, 2, 1, 1);
                func_02002228(u, &m);
            } else if (lang == 5) {
                s32 q = (s32) data_0218a220;
                s32 u = *(s32 *) (self + 8);
                Msg m(q, 2, 1, 1);
                func_02002228(u, &m);
            } else if (lang == 1) {
                s32 q = (s32) data_0218a24c;
                s32 u = *(s32 *) (self + 8);
                Msg m(q, 2, 1, 1);
                func_02002228(u, &m);
            }
            *(s32 *) (self + 0x1EB0) = *(s32 *) (self + 0x1EB0) + 1;
            return 0;
        }
        case 1: {
            *(s16 *) (self + 0x1EC0) = *(s16 *) (self + 0x1EC0) - 0x40;
            if (*(s16 *) (self + 0x1EC0) < 0) {
                *(s16 *) (self + 0x1EC0) = 0;
            }
            s32 y                    = *(s16 *) (self + 0x1EC0) >> 8;
            *(u16 *) 0x4001052       = y | ((16 - y) << 8);
            *(s16 *) (self + 0x1EBC) = *(s16 *) (self + 0x1EBC) - 4;
            *(s32 *) (self + 0x1E48) = *(s16 *) (self + 0x1EBC) << 8;
            *(s16 *) (self + 0x1EBE) = *(s16 *) (self + 0x1EBE) - 0x20;
            func_0213e93c(0x4001050, *(s16 *) (self + 0x1EBE) >> 8);
            if (*(s16 *) (self + 0x1EBE) < -0x800) {
                *(u8 *) (self + 0x1EC4)  = 1;
                *(s32 *) (self + 0x1EB0) = *(s32 *) (self + 0x1EB0) + 1;
            }
            return 0;
        }
        case 2: {
            *(s16 *) (self + 0x1EC0) = *(s16 *) (self + 0x1EC0) + 0x40;
            if (*(s16 *) (self + 0x1EC0) >= 0x1000) {
                *(s16 *) (self + 0x1EC0) = 0x1000;
                *(s32 *) (self + 0x1EB0) = *(s32 *) (self + 0x1EB0) + 1;
            }
            s32 y              = *(s16 *) (self + 0x1EC0) >> 8;
            *(u16 *) 0x4001052 = y | ((16 - y) << 8);
            return 0;
        }
        case 3: {
            func_0202507c(self + 0x1EB4, *(s32 *) (self + 0x1EC8), *(s32 *) (self + 0x1ECC));
            s32 q = *(s32 *) (self + 0x1EB8);
            s32 u = *(s32 *) (self + 8);
            Msg m(q, 2, 1, 1);
            func_02002228(u, &m);
            *(s32 *) (self + 0x1EB0) = *(s32 *) (self + 0x1EB0) + 1;
            return 0;
        }
        case 4:
            *(u8 *) (self + 0x1EC4)  = 0;
            *(s32 *) (self + 0x1EB0) = *(s32 *) (self + 0x1EB0) + 1;
            return 0;
        case 5: {
            *(s16 *) (self + 0x1EBE) = *(s16 *) (self + 0x1EBE) + 0x40;
            if (*(s16 *) (self + 0x1EBE) > 0) {
                *(s16 *) (self + 0x1EBE) = 0;
            }
            func_0213e93c(0x4001050, *(s16 *) (self + 0x1EBE) >> 8);
            *(s16 *) (self + 0x1EBC) = *(s16 *) (self + 0x1EBC) + 4;
            if (*(s16 *) (self + 0x1EBC) >= 0x50) {
                *(s16 *) (self + 0x1EBC) = 0x50;
                *(s32 *) (self + 0x1EB0) = *(s32 *) (self + 0x1EB0) + 1;
            }
            *(s32 *) (self + 0x1E48) = *(s16 *) (self + 0x1EBC) << 8;
            return 0;
        }
        case 6: {
            func_0212ea20(self + 0x1E58, 1, 0);
            func_0202507c(self + 0x1EB4, *(s32 *) (self + 0x1EC8), *(s32 *) (self + 0x1ED0));
            s32 q = *(s32 *) (self + 0x1EB8);
            s32 u = *(s32 *) (self + 8);
            Msg m(q, 2, 1, 0);
            func_02002228(u, &m);
            *(s32 *) (self + 0x1EB0) = *(s32 *) (self + 0x1EB0) + 1;
            return 0;
        }
    }
    return 0;
}
