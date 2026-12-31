/* compiler: 2.0/sp2p2 */
#include "m2c.h"
extern "C" {

typedef struct {
    u8 pad0[0x94];
    s32 unk94;
    s32 unk98;
    s32 unk9C;
    s32 unkA0;
} Obj;

s32 func_0202fb7c(Obj *, s32, s32);
u32 func_0202fbf4(Obj *, s32, s32);
s32 func_0202fa9c(Obj *);
void func_0202fce0(Obj *);

void func_0202fcf0(Obj *p) {
    s32 count = func_0202fb7c(p, 0, 1);
    u32 angle = func_0202fbf4(p, 0, 1);
    s32 ok = 0;

    switch (p->unk94 + 1) {
    case 0:
        break;
    case 1:
        if (count > 1 && func_0202fa9c(p) != 0) {
            if (angle < 0x2000) {
                p->unk94 = 1;
                p->unk98 = 0;
                p->unk9C = 1;
            }
            if (angle >= 0x2000 && angle < 0x4000) {
                p->unk94 = 1;
                p->unk98 = 1;
                p->unk9C = 2;
            }
            if (angle >= 0x4000 && angle < 0x6000) {
                p->unk94 = 2;
                p->unk98 = 3;
                p->unk9C = 2;
            }
            if (angle >= 0x6000 && angle < 0x8000) {
                p->unk94 = 2;
                p->unk98 = 4;
                p->unk9C = 3;
            }
            if (angle >= 0x8000 && angle < 0xA000) {
                p->unk94 = 1;
                p->unk98 = 4;
                p->unk9C = 5;
            }
            if (angle >= 0xA000 && angle < 0xC000) {
                p->unk94 = 1;
                p->unk98 = 5;
                p->unk9C = 6;
            }
            if (angle >= 0xC000 && angle < 0xE000) {
                p->unk94 = 2;
                p->unk98 = 7;
                p->unk9C = 6;
            }
            if (angle >= 0xE000) {
                p->unk94 = 2;
                p->unk98 = 0;
                p->unk9C = 7;
            }
            p->unkA0 = 0;
        }
        break;
    case 2:
        if (count > 1) {
            switch (p->unk9C) {
            case 0:
                if (angle >= 0x1000 && angle < 0x3000) {
                    ok = 1;
                }
                break;
            case 1:
                if (angle >= 0x3000 && angle < 0x5000) {
                    ok = 1;
                }
                break;
            case 2:
                if (angle >= 0x5000 && angle < 0x7000) {
                    ok = 1;
                }
                break;
            case 3:
                if (angle >= 0x7000 && angle < 0x9000) {
                    ok = 1;
                }
                break;
            case 4:
                if (angle >= 0x9000 && angle < 0xB000) {
                    ok = 1;
                }
                break;
            case 5:
                if (angle >= 0xB000 && angle < 0xD000) {
                    ok = 1;
                }
                break;
            case 6:
                if (angle >= 0xD000 && angle < 0xF000) {
                    ok = 1;
                }
                break;
            case 7:
                if (angle >= 0xF000 || angle < 0x1000) {
                    ok = 1;
                }
                break;
            }
        }
        if (func_0202fa9c(p) == 0) {
            func_0202fce0(p);
        }
        break;
    case 3:
        if (count > 1) {
            switch (p->unk9C) {
            case 0:
                if (angle >= 0xD000 && angle < 0xF000) {
                    ok = 1;
                }
                break;
            case 1:
                if (angle >= 0xB000 && angle < 0xD000) {
                    ok = 1;
                }
                break;
            case 2:
                if (angle >= 0x9000 && angle < 0xB000) {
                    ok = 1;
                }
                break;
            case 3:
                if (angle >= 0x7000 && angle < 0x9000) {
                    ok = 1;
                }
                break;
            case 4:
                if (angle >= 0x5000 && angle < 0x7000) {
                    ok = 1;
                }
                break;
            case 5:
                if (angle >= 0x3000 && angle < 0x5000) {
                    ok = 1;
                }
                break;
            case 6:
                if (angle >= 0x1000 && angle < 0x3000) {
                    ok = 1;
                }
                break;
            case 7:
                if (angle >= 0xF000 || angle < 0x1000) {
                    ok = 1;
                }
                break;
            }
        }
        if (func_0202fa9c(p) == 0) {
            func_0202fce0(p);
        }
        break;
    }
    if (ok) {
        p->unk9C = p->unk9C < 7 ? p->unk9C + 1 : 0;
        if (p->unk98 == p->unk9C) {
            p->unkA0 += 1;
        }
    }
}

}
