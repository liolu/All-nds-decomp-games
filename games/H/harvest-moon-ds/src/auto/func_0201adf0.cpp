/* compiler: 2.0/sp1p5 */
#include "m2c.h"
struct Item {
    s16 id;
    s8 a;
    s8 n;
};
struct Rec {
    s16 id;
    s8 a;
    s8 n;
    s8 f4;
    s8 f5;
    s8 pad[2];
};
class V {
public:
    virtual void v0();
    virtual void v1();
    virtual u32 size();
    inline bool has(u32 i) {
        return i < size();
    }
};
extern "C" {
extern Item data_0215be2c;
extern u8 data_021c7754[];
extern u8 data_0217f7e4[], data_0217f7e8[], data_0217f7f4[], data_0217f7f8[], data_0217f80c[], data_0217f810[],
    data_0217f814[], data_0217f818[], data_0217f81c[], data_0217f820[], data_0217f824[], data_0217f828[], data_0217f82c[],
    data_0217f830[], data_0217f834[], data_0217f838[];
s32 func_0201b3ec(void *, void *, void *);
s32 func_0201b40c(void *, void *, void *);
void func_0201b450(u8 *, s32, s32);
void func_0201cbe4(u8 *, s32);
void func_0201cf14(u8 *);
void func_0201d184(u8 *, s32);
void func_0201d99c(u8 *, s32, Item *);
void func_0201db64(u8 *, s32, Item *);
s32 func_0201dccc(u8 *, s32);
void func_0201dfd8(u8 *, s32);
s32 func_0201e6a0(u8 *, Item *);
void func_0201e700(u8 *);
s32 func_0201ebbc(Item *, s32);
void func_0201ed5c(void *);
u32 func_0201eee8(void *, void *, s32);
u32 func_0201f114(void *, void *, s32);
s32 func_020b289c(Item *);
s32 func_020b28b4(Item *, void *);
s32 func_020b2978(Item *);
void func_020c2868(void *);
}
struct List {
    s32 f0, f4, f8;
    List() {
        func_020c2868(this);
    }
    ~List() {
        func_0201ed5c(this);
    }
};
static inline s32 In40(s32 v, void *a, void *b) {
    return func_0201b40c(&v, a, b);
}
static inline s32 In3(s32 v, void *a, void *b) {
    return func_0201b3ec(&v, a, b);
}
static inline s32 Mid40(s32 v, void *a, void *b) {
    return In40(v, a, b);
}
static inline s32 TopA(s32 v) {
    return Mid40(v, data_0217f7f4, data_0217f7f8);
}
static inline s32 TopB(s32 v) {
    return Mid40(v, data_0217f7e4, data_0217f7e8);
}
static inline bool PairA(u8 *self, s32 from, s32 to) {
    bool r = false;
    if (In3(func_0201dccc(self, to), data_0217f80c, data_0217f810) &&
        In3(func_0201dccc(self, from), data_0217f814, data_0217f818)) {
        r = true;
    }
    return r;
}
static inline bool PairB(u8 *self, s32 from, s32 to) {
    bool r = false;
    if (In3(func_0201dccc(self, to), data_0217f81c, data_0217f820) &&
        In3(func_0201dccc(self, from), data_0217f824, data_0217f828)) {
        r = true;
    }
    return r;
}
static inline bool PairC(u8 *self, s32 from, s32 to) {
    bool r = false;
    if (In3(func_0201dccc(self, to), data_0217f82c, data_0217f830) &&
        In3(func_0201dccc(self, from), data_0217f834, data_0217f838)) {
        r = true;
    }
    return r;
}
extern "C" {
void func_0201adf0(u8 *self, s32 from, s32 to) {
    if (from == -1) {
        return;
    }
    Item it = data_0215be2c;
    func_0201d99c(self, from, &it);
    if (TopA(from) && func_020b2978(&it)) {
        func_0201cf14(self);
        return;
    }
    if (TopA(to) && !func_0201ebbc(&it, to)) {
        func_0201d184(self, 0);
        data_021c7754[0] = 1;
        return;
    }
    if (from == to) {
        to = -1;
    }
    if (to == -1) {
        if (from >= 0x39) {
            V *v  = (V *) (self + 0xF4 + 0x4800);
            u32 i = func_0201f114(v, &data_0215be2c, 0);
            if (v->has(i)) {
                to = i + 0x39;
            } else {
                List l;
                u32 j = func_0201eee8(&l, &data_0215be2c, 0);
                if (((V *) &l)->has(j)) {
                    to = j + 3;
                }
            }
        } else {
            List l;
            u32 j = func_0201eee8(&l, &data_0215be2c, 0);
            if (((V *) &l)->has(j)) {
                to = j + 3;
            } else {
                V *v  = (V *) (self + 0xF4 + 0x4800);
                u32 i = func_0201f114(v, &data_0215be2c, 0);
                if (v->has(i)) {
                    to = i + 0x39;
                }
            }
        }
        if (to == -1) {
            func_0201cbe4(self, TopB(from));
            return;
        }
    }
    if (TopB(to) && !func_0201e6a0(self, &it)) {
        func_0201e700(self);
        data_021c7754[1] = 1;
        return;
    }
    Item other;
    func_0201d99c(self, to, &other);
    if (!func_020b289c(&other)) {
        bool x = true;
        if (!PairA(self, from, to)) {
            if (!PairB(self, from, to)) {
                x = false;
            }
        }
        if (x) {
            func_0201b450(self, from, to);
            return;
        }
        bool y = false;
        if (PairC(self, from, to) && func_020b28b4(&it, &other)) {
            y = true;
        }
        if (y) {
            func_0201b450(self, from, to);
            return;
        }
        func_0201d184(self, TopB(to));
        data_021c7754[0] = 1;
        return;
    }
    other.id = it.id;
    other.a  = it.a;
    it.n--;
    other.n = 1;
    func_0201db64(self, from, &it);
    func_0201db64(self, to, &other);
    s32 a = func_0201dccc(self, from);
    s32 b = func_0201dccc(self, to);
    if (a != -1) {
        Rec *r = (Rec *) (self + 0x3BC + 0x4400) + (a - 3);
        r->f4  = func_020b28b4(&it, r) == 0;
        r->f5  = it.n != r->n;
        r->id  = it.id;
        r->a   = it.a;
        r->n   = it.n;
    }
    if (b != -1) {
        Rec *r = (Rec *) (self + 0x3BC + 0x4400) + (b - 3);
        r->f4  = func_020b28b4(&other, r) == 0;
        r->f5  = other.n != r->n;
        r->id  = other.id;
        r->a   = other.a;
        r->n   = other.n;
    }
    if (it.n >= 2) {
        return;
    }
    self[0x4168] = 8;
    if (a == -1) {
        return;
    }
    func_0201dfd8(self, a);
}
}
