/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void v(s32 *p);
};

extern "C" {
s32 func_02038d7c(s32 arg0);
void func_0206dd24(void *a, s32 b);
s32 func_0206e0c4(void *a, s32 b);
typedef struct { s32 a; s32 b; } PAIR8;
typedef struct { s32 pad0[9]; s32 id; s32 pad1[126]; s32 x; s32 y; } Obj;
void func_02035da4(void *a, s32 b, s32 x, s32 y);
extern M2C_UNK data_021ba59c;
extern M2C_UNK data_021c1a60;

void func_02039444(s32 arg0, s32 arg1) {
    s32 sp0[3];
    s32 flag;
    s32 temp_r4;
    s32 v;
    s32 t;

    flag = 0;
    if (arg1 == 1) {
        if ((((u32) (*(s32 *) ((u8 *) arg0 + 0x30)) << 0x14) >> 0x1C) == 4 ||
            (((u32) (*(s32 *) ((u8 *) arg0 + 0x30)) << 0x14) >> 0x1C) == 1) {
            flag = 1;
        }
    } else if ((((u32) (*(s32 *) ((u8 *) arg0 + 0x30)) << 0x14) >> 0x1C) == 4) {
        if (func_02038d7c(arg0) == 1) {
            flag = 1;
        }
    }
    if (flag != 1) {
        return;
    }
    temp_r4 = *(s32 *) ((u8 *) arg0 + 0x78);
    if (temp_r4 == 0) {
        return;
    }
    func_0206dd24(&data_021c1a60, 0);
    if (func_0206e0c4(&data_021c1a60, temp_r4) != 1) {
        return;
    }
    ((VC0 *) temp_r4)->v(sp0);
    t = sp0[1] - 0xC000;
    sp0[1] = t;
    v = t >> 12;
    if (t > 0x80000) {
        if (v > 0xA0) v = 0xA0;
        ((Obj *) arg0)->y = v;
    } else {
        if (v < 0x1A) v = 0x1A;
        ((Obj *) arg0)->y = v;
    }
    func_02035da4(&data_021ba59c, ((Obj *) arg0)->id, ((Obj *) arg0)->x, ((Obj *) arg0)->y);
}
}
