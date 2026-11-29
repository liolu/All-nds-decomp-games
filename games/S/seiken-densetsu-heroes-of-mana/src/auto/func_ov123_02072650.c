/* compiler: 1.2/sp3 -O2,p */
#include "m2c.h"

s32 func_020181b0(void *);
s32 func_ov123_0207288c(void *, void *);
s32 func_ov123_02072930(void *);
s32 func_ov123_02072a30(void *, void *);
s32 func_ov123_02072c0c(void *, void *, s32, s32, s32);

void func_ov123_02072650(void *self, u8 *p, ...) {
    struct {
        s32 a;
        s32 b;
        s32 c;
    } T;
    void *s4;
    u8 *s10;
    s32 r9;
    s32 r8;
    s32 len;
    s32 r6;
    s32 b0;
    s32 b1;
    s32 b2;
    s32 n;
    s32 (*hk)(s32, void *, s32);

    b2  = p[2];
    b0  = p[0];
    b1  = p[1];
    len = b2 + ((b1 + (b0 << 8)) << 8);
    p += 3;
    M2C_FIELD(self, s32 *, 0x45C) = -1;
    func_020181b0(&T);
    r8                            = 0;
    M2C_FIELD(self, s32 *, 0x80C) = T.c + (((T.a + 0x7D0) << 16) + (T.b << 8));
    M2C_FIELD(self, s8 *, 0x6B0)  = 0;
    M2C_FIELD(self, u32 *, 0x5A0) = 0;
    r6                            = 0;
    M2C_FIELD(self, u32 *, 0x594) = M2C_FIELD(self, u32 *, 0x5A0);
    s4                            = (u8 *) self + 0x7B0;

    for (;;) {
        b2 = p[2];
        b0 = p[0];
        b1 = p[1];
        p += 3;
        M2C_FIELD(self, s32 *, 0x458) = -1;
        M2C_FIELD(self, s8 *, 0x5AD)  = 0;
        M2C_FIELD(self, s8 *, 0x5AC)  = 0;
        M2C_FIELD(self, s8 *, 0x5AF)  = 0;
        M2C_FIELD(self, s8 *, 0x6B0)  = 0;
        M2C_FIELD(self, s8 *, 0x5B0)  = 0;
        M2C_FIELD(self, s8 *, 0x7B0)  = 0;
        M2C_FIELD(self, u8 **, 0x804) = p;
        n                             = b2 + ((b1 + (b0 << 8)) << 8);
        M2C_FIELD(self, s32 *, 0x808) = n;
        len -= n + 3;
        if (func_ov123_02072c0c(self, &p, 0, 0, r8) != 0 || M2C_FIELD(self, u32 *, 0x594) < 0x33 ||
            M2C_FIELD(self, u32 *, 0x5A0) == 0) {
            M2C_FIELD(self, s8 *, 0x455) = 9;
            return;
        }
        r8 = func_ov123_02072930(self);
        if (r6 == 0) {
            if (M2C_FIELD(self, s32 *, 0x800) != 0 && func_ov123_0207288c((void *) M2C_FIELD(self, s32 *, 0x800), s4) != 0) {
                r8 |= 0x4000;
            }
        }
        r9 = r8 & 0xFF;
        if (r9 == 1 && len != 0) {
            s10                          = p + 3;
            M2C_FIELD(self, s8 *, 0x5AD) = 0;
            if (func_ov123_02072c0c(self, &s10, 0, 0, 2) != 0) {
                M2C_FIELD(self, s8 *, 0x455) = 9;
                return;
            }
            r8 = (r8 & ~0xFF) | func_ov123_02072a30(self, (u8 *) self + 0x480);
        }
        hk = (s32(*)(s32, void *, s32)) M2C_FIELD(self, void **, 0x810);
        if (hk != NULL) {
            r8 = hk(r8, self, r6);
        }
        r6 += 1;
        if (r9 == 0 || r8 != 0 || len == 0) {
            break;
        }
        r8 = 1;
    }
    if (r8 == 0) {
        M2C_FIELD(self, s8 *, 0x455) = 3;
    } else {
        M2C_FIELD(self, s8 *, 0x455) = 9;
    }
}
