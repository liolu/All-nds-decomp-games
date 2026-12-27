#include "m2c.h"
typedef struct {
    s32 a, b, c;
} R;
R *func_0212e7c0(s32, s32, s32);
void func_0212e594(s32, R *, s32);
s32 func_020b22e4(void);
s32 func_020a288c(void);
s32 func_0212e650(s32 a0, s32 id, s32 a2) {
    R *r;
    if (id < 0x37) {
        switch (id) {
            case 1:
                id += func_020b22e4() << 8;
                break;
            case 11:
                id += func_020a288c() << 8;
                break;
            case 12:
                id += func_020a288c() << 8;
                break;
        }
    } else if (id >= 0x53 && id < 0xA7) {
        id = (id - 0x53) % 12 == 0 ? 0x53 : 0x54;
    }
    r = func_0212e7c0(a0, 1, id);
    func_0212e594(a0, r, a2);
    return r->c;
}
