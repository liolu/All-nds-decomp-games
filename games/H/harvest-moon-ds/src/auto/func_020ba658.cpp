/* compiler: 2.0/sp1p5 */
#include "m2c.h"
typedef struct {
    u8 t8 : 3;
    u8 b3 : 1;
    u8 b4 : 1;
    u8 r : 3;
} C8;
typedef struct {
    u32 type : 3;
    u32 b3 : 1;
    u32 b4 : 1;
    u32 pad0 : 3;
    u32 kind : 5;
    u32 pad1 : 10;
    u32 st : 3;
    u32 pad2 : 6;
} Cell;
typedef struct {
    u32 pad0 : 24;
    u32 v : 3;
    u32 pad1 : 5;
} Cell2;
class T {
public:
    virtual void d0();
    virtual void d1();
    virtual u32 v2();
};
struct G {
    u8 *a;
    u8 *b;
};
extern "C" {
extern s32 func_020bf2fc(s32);
extern u32 *func_020bf270(s32, s32, s32);
extern u32 *func_020bf330(u32 *, s32, s32 *, s32 *);
extern void func_020bf654(u32 *, s32, s32, s32);
extern u8 *func_020bf214(s32, s32, s32);
extern s32 func_020c5d38(void);
extern void func_020fa4cc(u8 *, s32, s32, s32);
extern u32 data_02192db8;
extern G data_021c8c68;

s32 func_020ba658(s32 a, s32 x, s32 y) {
    s32 t  = func_020bf2fc(a);
    u32 *c = func_020bf270(t, x, y);
    s32 quick;
    s32 val;
    s32 tile;
    if (c == 0) {
        return 0;
    }
    if (t < 6) {
        void *vt = &data_02192db8;
        if (((T *) &vt)->v2() / 1080000 % 4 == 3) {
            return 0;
        }
        quick = func_020c5d38();
    } else {
        quick = 0;
    }
    val  = 0x401;
    tile = 0xffff;
    switch (((C8 *) c)->t8) {
        case 0:
            ((C8 *) c)->b3 = 1;
            ((C8 *) c)->b4 = 0;
            break;
        case 1:
            if (((Cell *) c)->st == 0) {
                tile = 0x7500;
                *(s32 *) c &= 0x48;
            } else if (((Cell *) c)->st == 1 && ((Cell *) c)->kind == 0x14) {
                *(s32 *) c &= 0x48;
            } else {
                return 0;
            }
            break;
        case 2:
            c = func_020bf330(c, t, &x, &y);
            if (((Cell2 *) c)->v != 0) {
                return 0;
            }
            func_020bf654(c, t, x, y);
            if (quick) {
                ((C8 *) func_020bf214(t, x + 1, y))->b4     = 1;
                ((C8 *) func_020bf214(t, x, y + 1))->b4     = 1;
                ((C8 *) func_020bf214(t, x + 1, y + 1))->b4 = 1;
            }
            tile = 0x7507;
            break;
        default:
            return 0;
    }
    if (quick) {
        ((C8 *) c)->b4 = 1;
        val            = 0x402;
    }
    if (data_021c8c68.a != 0 && *(s32 *) (data_021c8c68.a + 4) == a) {
        func_020fa4cc(data_021c8c68.a, x, y, val);
        if (tile == 0x7507) {
            func_020fa4cc(data_021c8c68.a, x + 1, y, val);
            func_020fa4cc(data_021c8c68.a, x, y + 1, val);
            func_020fa4cc(data_021c8c68.a, x + 1, y + 1, val);
        }
        if (tile != 0xffff) {
            func_020fa4cc(data_021c8c68.a, x, y, tile);
        }
    }
    if (data_021c8c68.b != 0 && *(s32 *) (data_021c8c68.b + 4) == a) {
        func_020fa4cc(data_021c8c68.b, x, y, val);
        if (tile == 0x7507) {
            func_020fa4cc(data_021c8c68.b, x + 1, y, val);
            func_020fa4cc(data_021c8c68.b, x, y + 1, val);
            func_020fa4cc(data_021c8c68.b, x + 1, y + 1, val);
        }
        if (tile != 0xffff) {
            func_020fa4cc(data_021c8c68.b, x, y, tile);
        }
    }
    return 1;
}
}
