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
extern const Date data_02154104;
void func_02029b4c(Obj *, s32, Date *);
void func_02029c48(Obj *, s32, Date *);
s32 func_02029eb4(Obj *, s32);
u32 func_0201eee8(void *, const Date *, s32);
s32 func_020a876c(Date *);
s32 func_020a8848(Date *);
s32 func_020a8924(Date *);
s32 func_020a8820(Date *);
s32 func_020a8784(Date *, Date *);
void func_02028060(Obj *);
void func_0202924c(Obj *);
void func_0202948c(Obj *);
void func_0202990c(Obj *);
void func_020279a0(Obj *);

static inline s32 KindOf(u32 i) {
    return i == 0 ? 0 : i == 1 ? 1 : i == 2 ? 2 : -1;
}
s32 func_02027df4(Obj *obj, u32 from, u32 to) {
    Date none = data_02154104;
    Date src  = none;
    Date dst  = none;

    func_02029b4c(obj, from, &src);
    func_02029b4c(obj, to, &dst);
    if ((from <= 2 && func_020a8848(&src)) || (to <= 2 && func_020a8848(&dst))) {
        func_0202924c(obj);
        return 0;
    }
    if (from <= 2 && to <= 2) {
        func_0202990c(obj);
        return 0;
    }
    if (!func_020a8924(&src) || !func_020a8924(&dst)) {
        func_0202948c(obj);
        return 0;
    }
    if ((!func_020a876c(&src) && to <= 2 && func_020a8820(&src) != KindOf(to)) ||
        (!func_020a876c(&dst) && from <= 2 && func_020a8820(&dst) != KindOf(from))) {
        return 0;
    }
    if (func_020a8784(&dst, &src)) {
        u32 n = src.c + dst.c;
        if (n > 99) {
            dst.c = n - 99;
            src.c = 99;
        } else {
            src.c = n;
            dst.a = data_02154104.a;
            dst.b = data_02154104.b;
            dst.c = data_02154104.c;
        }
    }
    if (dst.a == src.a && dst.a == 15) {
        u32 n = src.c + dst.c;
        if (n > 99) {
            dst.c = n - 99;
            src.c = 99;
        } else {
            src.c = n;
            dst.a = data_02154104.a;
            dst.b = data_02154104.b;
            dst.c = data_02154104.c;
        }
        if (dst.b > src.b) {
            src.b = dst.b;
        } else {
            dst.b = src.b;
        }
    }
    func_02029c48(obj, from, &dst);
    func_02029c48(obj, to, &src);
    s32 i = func_02029eb4(obj, from);
    s32 j = func_02029eb4(obj, to);
    if (i != -1) {
        obj->entries[i].isNew      = !func_020a8784(&dst, &obj->entries[i].date);
        obj->entries[i].dayChanged = dst.c != obj->entries[i].date.c;
        obj->entries[i].date       = dst;
    }
    if (j != -1) {
        obj->entries[j].isNew      = !func_020a8784(&src, &obj->entries[j].date);
        obj->entries[j].dayChanged = src.c != obj->entries[j].date.c;
        obj->entries[j].date       = src;
    }
    return 1;
}
}
