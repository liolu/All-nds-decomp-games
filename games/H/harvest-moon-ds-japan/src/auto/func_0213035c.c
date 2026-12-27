#include "m2c.h"
typedef struct {
    s32 a, b, c;
} R;
R *func_021304dc(s32, s32, s32);
void func_021302a0(s32, R *, s32);
s32 func_020b363c(void);
s32 func_020a3b98(void);
s32 func_0213035c(s32 a0, s32 id, s32 a2) {
    R *r;
    if (id < 0x37) {
        switch (id) {
            case 1:
                id += func_020b363c() << 8;
                break;
            case 11:
                id += func_020a3b98() << 8;
                break;
            case 12:
                id += func_020a3b98() << 8;
                break;
        }
    } else if (id >= 0x53 && id < 0xA7) {
        id = (id - 0x53) % 12 == 0 ? 0x53 : 0x54;
    }
    r = func_021304dc(a0, 1, id);
    func_021302a0(a0, r, a2);
    return r->c;
}
