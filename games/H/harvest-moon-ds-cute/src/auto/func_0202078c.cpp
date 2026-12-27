/* compiler: 2.0/sp1p5 */
/* Matches (judge). */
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
void func_020ab188(void *);
void func_02019ba8(void *);
}
struct LocalList {
    s32 w[3];
    LocalList() {
        func_020ab188(this);
    }
    ~LocalList() {
        func_02019ba8(this);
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
u32 func_02019dd4(void *, const Date *, s32);
s32 func_0209b694(Date *);
s32 func_0209b770(Date *);
s32 func_0209b84c(Date *);
s32 func_0209b748(Date *);
s32 func_0209b6ac(Date *, Date *);
void func_02021f18(Obj *);
void func_02021e38(Obj *);
void func_02021ea8(Obj *);
void func_02021f88(Obj *);
void func_02021dc8(Obj *);

s32 func_0202078c(Obj *obj, u32 from, u32 to) {
    Date none = data_02147368;
    Date src  = none;
    Date dst  = none;

    func_02021ff8(obj, from, &src);
    func_02021ff8(obj, to, &dst);
    if (!func_0209b694(&dst)) {
        func_02021f18(obj);
        return 0;
    }
    if (from <= 2) {
        if (func_0209b770(&src)) {
            func_02021e38(obj);
            return 0;
        }
        if (!func_0209b84c(&src)) {
            func_02021ea8(obj);
            return 0;
        }
        if (to <= 2) {
            func_02021f88(obj);
            return 0;
        }
    } else if (to <= 2) {
        s32 kind = to == 0 ? 0 : to == 1 ? 1 : to == 2 ? 2 : -1;
        s32 r    = func_0209b748(&src);
        if (r != kind) {
            return 0;
        }
    }
    if (to == (u32) -1) {
        LocalList list;
        to = func_02019dd4(&list, &data_02147368, 0);
        if (!((List *) &list)->has(to)) {
            func_02021dc8(obj);
            return 0;
        }
        to += 3;
    }
    if (func_0209b694(&src) == 0) {
        dst = src;
        src.c--;
        dst.c = 1;
    }
    {
        LocalList work;
        func_020220f4(obj, from, &src);
        func_020220f4(obj, to, &dst);
        s32 i = func_02022360(obj, from);
        s32 j = func_02022360(obj, to);
        if (i != -1) {
            obj->entries[i].isNew      = !func_0209b6ac(&src, &obj->entries[i].date);
            obj->entries[i].dayChanged = src.c != obj->entries[i].date.c;
            obj->entries[i].date       = src;
        }
        if (j != -1) {
            obj->entries[j].isNew      = !func_0209b6ac(&dst, &obj->entries[j].date);
            obj->entries[j].dayChanged = dst.c != obj->entries[j].date.c;
            obj->entries[j].date       = dst;
        }
    }
    return 1;
}
}
