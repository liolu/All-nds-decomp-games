#include "m2c.h"
typedef struct {
    s32 a, b, c;
} R;
R *func_021303a8(s32, s32, s32);
void func_021305b4(s32, R *, s32);
s32 func_020badd0(void);
s32 func_020ac530(void);
s32 func_021304c0(s32 a0, s32 id, s32 a2) {
    R *r;
    if (id < 0x37) {
        switch (id) {
            case 1:
                id += func_020badd0() << 8;
                break;
            case 11:
                id += func_020ac530() << 8;
                break;
            case 12:
                id += func_020ac530() << 8;
                break;
        }
    } else if (id >= 0x53 && id < 0xA7) {
        id = (id - 0x53) % 12 == 0 ? 0x53 : 0x54;
    }
    r = func_021303a8(a0, 1, id);
    func_021305b4(a0, r, a2);
    return r->c;
}
