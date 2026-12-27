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
u32 func_02030040(...);
void func_02030780(...);
void func_0203086c(...);
s32 func_020a33d4(s32);
s32 func_020a3404(s32);
extern void *data_02192db8;
extern Arr data_02153378;
extern char data_02185cc0[], data_02185ccc[], data_02185cd8[], data_02185ce4[], data_02185cf0[];
extern char data_02185cf8[], data_02185d04[], data_02185d10[], data_02185d1c[];
extern u8 *data_021c8c5c;
}
static inline u32 now() {
    void *x = &data_02192db8;
    return ((VT *) &x)->v2();
}
extern "C" void func_0203c45c(u8 *self) {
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
            if (data_021c8c5c[0x8E5C] == 1) {
                func_02030780(self, 0, line, data_02185cc0, now() / 4320000 + 1);
            } else if (data_021c8c5c[0x8E5C] == 2) {
                func_02030780(self, 0, line, data_02185ccc, now() / 4320000 + 1);
            } else if (data_021c8c5c[0x8E5C] == 3) {
                func_02030780(self, 0, line, data_02185cd8, now() / 4320000 + 1);
            } else if (data_021c8c5c[0x8E5C] == 4) {
                func_02030780(self, 0, line, data_02185ce4, now() / 4320000 + 1);
            } else if (data_021c8c5c[0x8E5C] == 5) {
                func_02030780(self, 0, line, data_02185cf0, now() / 4320000 + 1);
            }
            line += 2;
        } else if (k == 3) {
            if (data_021c8c5c[0x8E5C] == 1) {
                func_02030780(self, 0, line, data_02185cc0, now() / 4320000);
            } else if (data_021c8c5c[0x8E5C] == 2) {
                func_02030780(self, 0, line, data_02185ccc, now() / 4320000);
            } else if (data_021c8c5c[0x8E5C] == 3) {
                func_02030780(self, 0, line, data_02185cd8, now() / 4320000);
            } else if (data_021c8c5c[0x8E5C] == 4) {
                func_02030780(self, 0, line, data_02185ce4, now() / 4320000);
            } else if (data_021c8c5c[0x8E5C] == 5) {
                func_02030780(self, 0, line, data_02185cf0, now() / 4320000);
            }
            line += 2;
        }
        {
            Arr a = data_02153378;
            if (data_021c8c5c[0x8E5C] == 1) {
                u32 t = func_02030040(self, k);
                func_02030780(self, 0, line, data_02185cf8, t, func_020a33d4(a.v[i]));
            } else if (data_021c8c5c[0x8E5C] == 2) {
                u32 t = func_02030040(self, k);
                func_02030780(self, 0, line, data_02185d04, t, func_020a33d4(a.v[i]));
            } else if (data_021c8c5c[0x8E5C] == 3) {
                u32 t = func_02030040(self, k);
                func_02030780(self, 0, line, data_02185d04, t, func_020a33d4(a.v[i]));
            } else if (data_021c8c5c[0x8E5C] == 4) {
                u32 t = func_02030040(self, k);
                func_02030780(self, 0, line, data_02185d04, t, func_020a33d4(a.v[i]));
            } else if (data_021c8c5c[0x8E5C] == 5) {
                u32 t = func_02030040(self, k);
                func_02030780(self, 0, line, data_02185d04, t, func_020a33d4(a.v[i]));
            }
            if (data_021c8c5c[0x8E5C] == 1) {
                func_02030780(self, 6, line + 2, data_02185d10, func_020a3404(a.v[i]));
            } else if (data_021c8c5c[0x8E5C] == 2) {
                func_02030780(self, 9, line + 2, data_02185d1c, func_020a3404(a.v[i]));
            } else if (data_021c8c5c[0x8E5C] == 3) {
                func_02030780(self, 9, line + 2, data_02185d1c, func_020a3404(a.v[i]));
            } else if (data_021c8c5c[0x8E5C] == 4) {
                func_02030780(self, 9, line + 2, data_02185d1c, func_020a3404(a.v[i]));
            } else if (data_021c8c5c[0x8E5C] == 5) {
                func_02030780(self, 9, line + 2, data_02185d1c, func_020a3404(a.v[i]));
            }
        }
        day += 3;
    }
    func_0203086c(self);
}
