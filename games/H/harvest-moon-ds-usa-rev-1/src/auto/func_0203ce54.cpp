/* compiler: 2.0/sp1p5 */
#include "m2c.h"
class VT {
public:
    virtual void d0();
    virtual void d1();
    virtual u32 v2();
};
struct Arr {
    s32 v[4];
};
extern "C" {
u32 func_02030a40(...);
void func_02031180(...);
void func_0203126c(...);
s32 func_020a4164(s32);
s32 func_020a4194(s32);
extern void *data_02195b68;
extern Arr data_02156128;
extern char data_0218893c[], data_02188948[], data_02188954[], data_02188960[], data_0218896c[];
extern char data_02188974[], data_02188980[], data_0218898c[], data_02188998[];
extern u8 *data_021cba20;
}
static inline u32 now() {
    void *x = &data_02195b68;
    return ((VT *) &x)->v2();
}
extern "C" void func_0203ce54(u8 *self) {
    s32 n;
    s32 line = 0;
    s32 i;
    s32 day;
    s32 k;
    *(s32 *) (self + 0xA0F0) = 0;
    if (now() / 4320000 != 0) {
        n = 4;
    } else {
        n = ((now() / 1080000) & 3) + 1;
    }
    day = (now() / 1080000) & 3;
    for (i = 0; i < n; i++, line += 4) {
        k = day % 4;
        if (i == 0) {
            if (data_021cba20[0x8e60] == 1) {
                func_02031180(self, 0, line, data_0218893c, now() / 4320000 + 1);
            } else if (data_021cba20[0x8e60] == 2) {
                func_02031180(self, 0, line, data_02188948, now() / 4320000 + 1);
            } else if (data_021cba20[0x8e60] == 3) {
                func_02031180(self, 0, line, data_02188954, now() / 4320000 + 1);
            } else if (data_021cba20[0x8e60] == 4) {
                func_02031180(self, 0, line, data_02188960, now() / 4320000 + 1);
            } else if (data_021cba20[0x8e60] == 5) {
                func_02031180(self, 0, line, data_0218896c, now() / 4320000 + 1);
            }
            line += 2;
        } else if (k == 3) {
            if (data_021cba20[0x8e60] == 1) {
                func_02031180(self, 0, line, data_0218893c, now() / 4320000);
            } else if (data_021cba20[0x8e60] == 2) {
                func_02031180(self, 0, line, data_02188948, now() / 4320000);
            } else if (data_021cba20[0x8e60] == 3) {
                func_02031180(self, 0, line, data_02188954, now() / 4320000);
            } else if (data_021cba20[0x8e60] == 4) {
                func_02031180(self, 0, line, data_02188960, now() / 4320000);
            } else if (data_021cba20[0x8e60] == 5) {
                func_02031180(self, 0, line, data_0218896c, now() / 4320000);
            }
            line += 2;
        }
        {
            Arr a = data_02156128;
            if (data_021cba20[0x8e60] == 1) {
                u32 t = func_02030a40(self, k);
                func_02031180(self, 0, line, data_02188974, t, func_020a4164(a.v[i]));
            } else if (data_021cba20[0x8e60] == 2) {
                u32 t = func_02030a40(self, k);
                func_02031180(self, 0, line, data_02188980, t, func_020a4164(a.v[i]));
            } else if (data_021cba20[0x8e60] == 3) {
                u32 t = func_02030a40(self, k);
                func_02031180(self, 0, line, data_02188980, t, func_020a4164(a.v[i]));
            } else if (data_021cba20[0x8e60] == 4) {
                u32 t = func_02030a40(self, k);
                func_02031180(self, 0, line, data_02188980, t, func_020a4164(a.v[i]));
            } else if (data_021cba20[0x8e60] == 5) {
                u32 t = func_02030a40(self, k);
                func_02031180(self, 0, line, data_02188980, t, func_020a4164(a.v[i]));
            }
            if (data_021cba20[0x8e60] == 1) {
                func_02031180(self, 6, line + 2, data_0218898c, func_020a4194(a.v[i]));
            } else if (data_021cba20[0x8e60] == 2) {
                func_02031180(self, 9, line + 2, data_02188998, func_020a4194(a.v[i]));
            } else if (data_021cba20[0x8e60] == 3) {
                func_02031180(self, 9, line + 2, data_02188998, func_020a4194(a.v[i]));
            } else if (data_021cba20[0x8e60] == 4) {
                func_02031180(self, 9, line + 2, data_02188998, func_020a4194(a.v[i]));
            } else if (data_021cba20[0x8e60] == 5) {
                func_02031180(self, 9, line + 2, data_02188998, func_020a4194(a.v[i]));
            }
        }
        day += 3;
    }
    func_0203126c(self);
}
