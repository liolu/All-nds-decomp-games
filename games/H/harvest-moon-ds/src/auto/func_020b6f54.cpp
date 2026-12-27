/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
class V {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual u32 *v5();
};
struct Ref {
    s8 *vt;
    V *p;
    u32 idx;
};
extern "C" {
extern s8 data_0219106c[];
extern s8 *data_021c8c5c;
void func_020a759c(Ref *, s8 *, s32);
}
static inline void setbit(u32 *b, u32 n, bool val) {
    u32 i   = n >> 5;
    u32 one = 1;
    u32 s   = n & 0x1F;
    if (val) {
        b[i] |= one << s;
    } else {
        b[i] &= ~(one << s);
    }
}
struct Flag : Ref {
    bool v;
    Flag(s32 k) {
        func_020a759c(this, data_021c8c5c + 0x743C, k);
        vt = data_0219106c;
        v  = 1;
    }
    void apply() {
        setbit(p->v5(), idx, v);
    }
};
extern "C" void func_020b6f54(s32 id) {
    switch (id) {
        case 27: {
            Flag f(2);
            f.apply();
            break;
        }
        case 269: {
            Flag f(3);
            f.apply();
            break;
        }
        case 22: {
            Flag f(4);
            f.apply();
            break;
        }
        case 52: {
            Flag f(5);
            f.apply();
            break;
        }
        case 53: {
            Flag f(6);
            f.apply();
            break;
        }
        case 54: {
            Flag f(7);
            f.apply();
            break;
        }
        case 57: {
            Flag f(8);
            f.apply();
            break;
        }
        case 25: {
            Flag f(9);
            f.apply();
            break;
        }
        case 71: {
            Flag f(10);
            f.apply();
            break;
        }
        case 63: {
            Flag f(11);
            f.apply();
            break;
        }
        case 62: {
            Flag f(12);
            f.apply();
            break;
        }
        case 390: {
            Flag f(13);
            f.apply();
            break;
        }
        case 69: {
            Flag f(14);
            f.apply();
            break;
        }
        case 66: {
            Flag f(15);
            f.apply();
            break;
        }
        case 67: {
            Flag f(16);
            f.apply();
            break;
        }
        case 68: {
            Flag f(17);
            f.apply();
            break;
        }
        case 70: {
            Flag f(18);
            f.apply();
            break;
        }
        case 56: {
            Flag f(19);
            f.apply();
            break;
        }
        case 55: {
            Flag f(20);
            f.apply();
            break;
        }
        case 65: {
            Flag f(21);
            f.apply();
            break;
        }
        case 3: {
            Flag f(22);
            f.apply();
            break;
        }
        case 4: {
            Flag f(23);
            f.apply();
            break;
        }
        case 0: {
            Flag f(24);
            f.apply();
            break;
        }
        case 2: {
            Flag f(25);
            f.apply();
            break;
        }
        case 5: {
            Flag f(26);
            f.apply();
            break;
        }
        case 1: {
            Flag f(27);
            f.apply();
            break;
        }
        case 304: {
            Flag f(28);
            f.apply();
            break;
        }
        case 305: {
            Flag f(29);
            f.apply();
            break;
        }
        case 306: {
            Flag f(30);
            f.apply();
            break;
        }
        case 307: {
            Flag f(31);
            f.apply();
            break;
        }
        case 297: {
            Flag f(32);
            f.apply();
            break;
        }
        case 310: {
            Flag f(33);
            f.apply();
            break;
        }
        case 308: {
            Flag f(34);
            f.apply();
            break;
        }
        case 309: {
            Flag f(35);
            f.apply();
            break;
        }
        case 311: {
            Flag f(36);
            f.apply();
            break;
        }
        case 312: {
            Flag f(37);
            f.apply();
            break;
        }
        case 386: {
            Flag f(38);
            f.apply();
            break;
        }
        case 387: {
            Flag f(39);
            f.apply();
            break;
        }
        case 388: {
            Flag f(40);
            f.apply();
            break;
        }
        case 389: {
            Flag f(41);
            f.apply();
            break;
        }
        case 60: {
            Flag f(42);
            f.apply();
            break;
        }
        case 61: {
            Flag f(43);
            f.apply();
            break;
        }
        case 58: {
            Flag f(44);
            f.apply();
            break;
        }
        case 49: {
            Flag f(45);
            f.apply();
            break;
        }
        case 50: {
            Flag f(46);
            f.apply();
            break;
        }
        case 51: {
            Flag f(47);
            f.apply();
            break;
        }
        case 36: {
            Flag f(48);
            f.apply();
            break;
        }
        case 37: {
            Flag f(49);
            f.apply();
            break;
        }
        case 40: {
            Flag f(50);
            f.apply();
            break;
        }
        case 34: {
            Flag f(51);
            f.apply();
            break;
        }
        case 35: {
            Flag f(52);
            f.apply();
            break;
        }
        case 39: {
            Flag f(53);
            f.apply();
            break;
        }
        case 38: {
            Flag f(54);
            f.apply();
            break;
        }
        case 42: {
            Flag f(55);
            f.apply();
            break;
        }
        case 41: {
            Flag f(56);
            f.apply();
            break;
        }
        case 72: {
            Flag f(57);
            f.apply();
            break;
        }
        case 303: {
            Flag f(58);
            f.apply();
            break;
        }
        case 75: {
            Flag f(59);
            f.apply();
            break;
        }
        case 73: {
            Flag f(60);
            f.apply();
            break;
        }
        case 74: {
            Flag f(61);
            f.apply();
            break;
        }
        case 76: {
            Flag f(62);
            f.apply();
            break;
        }
        case 79: {
            Flag f(63);
            f.apply();
            break;
        }
        case 80: {
            Flag f(64);
            f.apply();
            break;
        }
        case 78: {
            Flag f(65);
            f.apply();
            break;
        }
    }
}
