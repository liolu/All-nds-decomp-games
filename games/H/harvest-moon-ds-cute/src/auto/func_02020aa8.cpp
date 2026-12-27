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
extern const Date data_02147368;
void func_02021ff8(Obj *, s32, Date *);
void func_020220f4(Obj *, s32, Date *);
s32 func_02022360(Obj *, s32);
u32 func_0201eee8(void *, const Date *, s32);
s32 func_0209b694(Date *);
s32 func_0209b770(Date *);
s32 func_0209b84c(Date *);
s32 func_0209b748(Date *);
s32 func_0209b6ac(Date *, Date *);
void func_02028060(Obj *);
void func_02021e38(Obj *);
void func_02021ea8(Obj *);
void func_02021f88(Obj *);
void func_020279a0(Obj *);

static inline s32 KindOf(u32 i) {
    return i == 0 ? 0 : i == 1 ? 1 : i == 2 ? 2 : -1;
}
s32 func_02020aa8(Obj *obj, u32 from, u32 to) {
    Date none = data_02147368;
    Date src  = none;
    Date dst  = none;

    func_02021ff8(obj, from, &src);
    func_02021ff8(obj, to, &dst);
    if ((from <= 2 && func_0209b770(&src)) || (to <= 2 && func_0209b770(&dst))) {
        func_02021e38(obj);
        return 0;
    }
    if (from <= 2 && to <= 2) {
        func_02021f88(obj);
        return 0;
    }
    if (!func_0209b84c(&src) || !func_0209b84c(&dst)) {
        func_02021ea8(obj);
        return 0;
    }
    if ((!func_0209b694(&src) && to <= 2 && func_0209b748(&src) != KindOf(to)) ||
        (!func_0209b694(&dst) && from <= 2 && func_0209b748(&dst) != KindOf(from))) {
        return 0;
    }
    if (func_0209b6ac(&dst, &src)) {
        u32 n = src.c + dst.c;
        if (n > 99) {
            dst.c = n - 99;
            src.c = 99;
        } else {
            src.c = n;
            dst.a = data_02147368.a;
            dst.b = data_02147368.b;
            dst.c = data_02147368.c;
        }
    }
    if (dst.a == src.a && dst.a == 15) {
        u32 n = src.c + dst.c;
        if (n > 99) {
            dst.c = n - 99;
            src.c = 99;
        } else {
            src.c = n;
            dst.a = data_02147368.a;
            dst.b = data_02147368.b;
            dst.c = data_02147368.c;
        }
        if (dst.b > src.b) {
            src.b = dst.b;
        } else {
            dst.b = src.b;
        }
    }
    func_020220f4(obj, from, &dst);
    func_020220f4(obj, to, &src);
    s32 i = func_02022360(obj, from);
    s32 j = func_02022360(obj, to);
    if (i != -1) {
        obj->entries[i].isNew      = !func_0209b6ac(&dst, &obj->entries[i].date);
        obj->entries[i].dayChanged = dst.c != obj->entries[i].date.c;
        obj->entries[i].date       = dst;
    }
    if (j != -1) {
        obj->entries[j].isNew      = !func_0209b6ac(&src, &obj->entries[j].date);
        obj->entries[j].dayChanged = src.c != obj->entries[j].date.c;
        obj->entries[j].date       = src;
    }
    return 1;
}
}
