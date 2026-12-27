/* compiler: 2.0/sp1p5 */
#include "m2c.h"

struct Date {
    s16 a;
    s8 b;
    s8 c;
};
class List {
public:
    virtual void d0();
    virtual void d1();
    virtual u32 count();
    void *arr;
    s32 unk_8;
    s32 has(u32 i) {
        return i < count();
    }
};
extern "C" {
void func_020c2868(void *);
void func_0201ed5c(void *);
}
struct LocalList {
    s32 w[3];
    LocalList() {
        func_020c2868(this);
    }
    ~LocalList() {
        func_0201ed5c(this);
    }
};
struct Entry {
    Date date;
    s8 isNew;
    s8 dayChanged;
    u8 pad6[2];
};
struct Obj {
    u8 pad[0x2884];
    Entry entries[1];
};
extern "C" {
extern const Date data_0215ebdc;
void func_02028e90(Obj *, s32, Date *);
void func_02028f8c(Obj *, s32, Date *);
s32 func_020291f8(Obj *, s32);
u32 func_0201eee8(void *, const Date *, s32);
s32 func_020b3648(Date *);
s32 func_020b3724(Date *);
s32 func_020b3800(Date *);
s32 func_020b36fc(Date *);
s32 func_020b3660(Date *, Date *);
void func_02028060(Obj *);
void func_02028590(Obj *);
void func_020287d0(Obj *);
void func_02028c50(Obj *);
void func_020279a0(Obj *);

static inline s32 KindOf(u32 i) {
    return i == 0 ? 0 : i == 1 ? 1 : i == 2 ? 2 : -1;
}
s32 func_02027138(Obj *obj, u32 from, u32 to) {
    Date none = data_0215ebdc;
    Date src  = none;
    Date dst  = none;

    func_02028e90(obj, from, &src);
    func_02028e90(obj, to, &dst);
    if ((from <= 2 && func_020b3724(&src)) || (to <= 2 && func_020b3724(&dst))) {
        func_02028590(obj);
        return 0;
    }
    if (from <= 2 && to <= 2) {
        func_02028c50(obj);
        return 0;
    }
    if (!func_020b3800(&src) || !func_020b3800(&dst)) {
        func_020287d0(obj);
        return 0;
    }
    if ((!func_020b3648(&src) && to <= 2 && func_020b36fc(&src) != KindOf(to)) ||
        (!func_020b3648(&dst) && from <= 2 && func_020b36fc(&dst) != KindOf(from))) {
        return 0;
    }
    if (func_020b3660(&dst, &src)) {
        u32 n = src.c + dst.c;
        if (n > 99) {
            dst.c = n - 99;
            src.c = 99;
        } else {
            src.c = n;
            dst.a = data_0215ebdc.a;
            dst.b = data_0215ebdc.b;
            dst.c = data_0215ebdc.c;
        }
    }
    if (dst.a == src.a && dst.a == 15) {
        u32 n = src.c + dst.c;
        if (n > 99) {
            dst.c = n - 99;
            src.c = 99;
        } else {
            src.c = n;
            dst.a = data_0215ebdc.a;
            dst.b = data_0215ebdc.b;
            dst.c = data_0215ebdc.c;
        }
        if (dst.b > src.b) {
            src.b = dst.b;
        } else {
            dst.b = src.b;
        }
    }
    func_02028f8c(obj, from, &dst);
    func_02028f8c(obj, to, &src);
    s32 i = func_020291f8(obj, from);
    s32 j = func_020291f8(obj, to);
    if (i != -1) {
        obj->entries[i].isNew      = !func_020b3660(&dst, &obj->entries[i].date);
        obj->entries[i].dayChanged = dst.c != obj->entries[i].date.c;
        obj->entries[i].date       = dst;
    }
    if (j != -1) {
        obj->entries[j].isNew      = !func_020b3660(&src, &obj->entries[j].date);
        obj->entries[j].dayChanged = src.c != obj->entries[j].date.c;
        obj->entries[j].date       = src;
    }
    return 1;
}
}
