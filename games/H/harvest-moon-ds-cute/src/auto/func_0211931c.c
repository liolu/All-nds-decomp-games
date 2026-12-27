#include "m2c.h"
typedef struct {
    s32 a, b, c;
} R;
R *func_02119204(s32, s32, s32);
void func_02119410(s32, R *, s32);
s32 func_020a2f50(void);
s32 func_020940f4(void);
s32 func_0211931c(s32 a0, s32 id, s32 a2) {
    R *r;
    if (id < 0x38) {
        switch (id) {
            case 1:
                id += func_020a2f50() << 8;
                break;
            case 11:
                id += func_020940f4() << 8;
                break;
            case 12:
                id += func_020940f4() << 8;
                break;
        }
    } else if (id >= 0x54 && id < 0xa8) {
        id = (id - 0x54) % 12 == 0 ? 0x54 : 0x55;
    }
    r = func_02119204(a0, 1, id);
    func_02119410(a0, r, a2);
    return r->c;
}
