/* compiler: 2.0/sp1p5 */
#include "m2c.h"
struct Item {
    s16 id;
    s8 a;
    s8 b;
};
struct Self {
    u8 p0[0x1c];
    s16 f1c;
    s8 f1e;
    s8 f1f;
    s8 f20;
    s8 f21;
    s8 f22;
};
class V {
public:
    virtual void d0();
    virtual void d1();
    virtual u32 v2();
};
struct O0;
struct O1;
extern "C" {
void func_020b1080(s32, s16);
void func_020bafc8(s32);
void func_020bb088(s32);
void func_0201f954(void *, Item *, s32);
void func_0201f728(void *, Item *, s32);
void func_02077374(Self *, s16, s8, u32, u8);
s32 func_020b3480(Item *);
s32 func_020b02b8(s32);
s32 func_020b25d0(s32);
s32 func_020b00f0(s32);
void func_020c3b6c(void *);
void func_020c3c44(void *);
void func_020c3c74(void *);
void func_020c3c14(void *);
void func_020c3ca8(void *);
void func_02045ea0(void *);
void func_0201f688(void *);
u32 func_0201f114(void *, Item *, u32);
s32 func_0201ef8c(void *, Item *, s32);
u32 func_0201eee8(void *, Item *, u32);
s32 func_0201ed60(void *, Item *, s32);
u32 func_020c28a8(void *);
}
struct A {
    s32 v[3];
    inline A() {
        func_020c3b6c(this);
    }
    inline ~A() {
        func_0201f688(this);
    }
};
struct B {
    s32 v[2];
    inline B() {
        func_020c3c44(this);
    }
    inline ~B() {
        func_02045ea0(this);
    }
};
struct C {
    s32 v[2];
    inline C() {
        func_020c3c74(this);
    }
    inline ~C() {
        func_02045ea0(this);
    }
};
struct D {
    s32 v[2];
    inline D() {
        func_020c3c14(this);
    }
    inline ~D() {
        func_02045ea0(this);
    }
};
struct E {
    s32 v[2];
    inline E() {
        func_020c3ca8(this);
    }
    inline ~E() {
        func_02045ea0(this);
    }
};

extern "C" s32 func_02077b58(Self *self, Item it, s32 price, u8 flag) {
    Item item;
    s8 total  = it.b;
    u32 count = total;
    s8 who    = it.a;
    A o0;
    B o1;
    C o2;
    D o3;
    E o4;
    s32 used;
    u8 ret;
    item.id = it.id;
    item.a  = who;
    item.b  = total;
    used    = 0;
    ret     = 9;
    if (self->f1c != 0) {
        if ((u32) total > self->f1c) {
            switch (self->f21) {
                case 0:
                    func_020b1080(0, self->f1c);
                    ret = 0;
                    break;
                case 1:
                    func_020b1080(1, self->f1c);
                    ret = 0;
                    break;
                case 2:
                    func_020b1080(2, self->f1c);
                    ret = 0;
                    break;
                case 3:
                    func_020b1080(3, self->f1c);
                    ret = 1;
                    break;
                case 4:
                    func_020b1080(4, self->f1c);
                    ret = 2;
                    break;
            }
            count -= self->f1c;
        } else {
            switch (self->f21) {
                case 0:
                    func_020b1080(0, count);
                    ret = 0;
                    break;
                case 1:
                    func_020b1080(1, count);
                    ret = 0;
                    break;
                case 2:
                    func_020b1080(2, count);
                    ret = 0;
                    break;
                case 3:
                    func_020b1080(3, count);
                    ret = 1;
                    break;
                case 4:
                    func_020b1080(4, count);
                    ret = 2;
                    break;
            }
            count = 0;
        }
        used = 1;
    }
    item.id = it.id;
    item.a  = who;
    if (self->f1e != 0 && count != 0) {
        if (count > self->f1e) {
            item.b = self->f1e;
            count -= self->f1e;
        } else {
            item.b = count;
            count  = 0;
        }
        switch (self->f22) {
            case 0:
                func_0201f954(&o1, &item, item.b);
                ret = 3;
                break;
            case 1:
                func_0201f954(&o2, &item, item.b);
                ret = 4;
                break;
            case 2:
                func_0201f954(&o3, &item, item.b);
                ret = 5;
                break;
            case 3:
                func_0201f954(&o4, &item, item.b);
                ret = 6;
                break;
        }
        used = 1;
    }
    item.id = it.id;
    item.a  = who;
    if (self->f1f != 0 && count != 0) {
        item.b = count;
        func_0201f728(&o0, &item, item.b);
        if (used) {
            ret = 7;
        } else {
            ret = 8;
        }
    }
    if (ret == 9) {
        return ret;
    }
    if (flag == 0) {
        func_020bafc8(-(price * total));
    } else {
        func_020bb088(-(price * total));
    }
    func_02077374(self, it.id, who, price, flag);
    return ret;
}
