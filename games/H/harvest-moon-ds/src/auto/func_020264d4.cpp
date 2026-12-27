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
extern const Date data_0215be2c;
void func_020284e0(Obj *, s32, Date *);
void func_020285dc(Obj *, s32, Date *);
s32 func_02028848(Obj *, s32);
u32 func_0201eee8(void *, const Date *, s32);
s32 func_020b289c(Date *);
s32 func_020b2978(Date *);
s32 func_020b2a54(Date *);
s32 func_020b2950(Date *);
s32 func_020b28b4(Date *, Date *);
void func_02028060(Obj *);
void func_02027be0(Obj *);
void func_02027e20(Obj *);
void func_020282a0(Obj *);
void func_020279a0(Obj *);

s32 func_020264d4(Obj *obj, u32 from, u32 to) {
    Date none = data_0215be2c;
    Date src  = none;
    Date dst  = none;

    func_020284e0(obj, from, &src);
    func_020284e0(obj, to, &dst);
    if (!func_020b289c(&dst)) {
        func_02028060(obj);
        return 0;
    }
    if (from <= 2) {
        if (func_020b2978(&src)) {
            func_02027be0(obj);
            return 0;
        }
        if (!func_020b2a54(&src)) {
            func_02027e20(obj);
            return 0;
        }
        if (to <= 2) {
            func_020282a0(obj);
            return 0;
        }
    } else if (to <= 2) {
        s32 kind = to == 0 ? 0 : to == 1 ? 1 : to == 2 ? 2 : -1;
        s32 r    = func_020b2950(&src);
        if (r != kind) {
            return 0;
        }
    }
    if (to == (u32) -1) {
        LocalList list;
        to = func_0201eee8(&list, &data_0215be2c, 0);
        if (!((List *) &list)->has(to)) {
            func_020279a0(obj);
            return 0;
        }
        to += 3;
    }
    if (func_020b289c(&src) == 0) {
        dst = src;
        src.c--;
        dst.c = 1;
    }
    {
        LocalList work;
        func_020285dc(obj, from, &src);
        func_020285dc(obj, to, &dst);
        s32 i = func_02028848(obj, from);
        s32 j = func_02028848(obj, to);
        if (i != -1) {
            obj->entries[i].isNew      = !func_020b28b4(&src, &obj->entries[i].date);
            obj->entries[i].dayChanged = src.c != obj->entries[i].date.c;
            obj->entries[i].date       = src;
        }
        if (j != -1) {
            obj->entries[j].isNew      = !func_020b28b4(&dst, &obj->entries[j].date);
            obj->entries[j].dayChanged = dst.c != obj->entries[j].date.c;
            obj->entries[j].date       = dst;
        }
    }
    return 1;
}
}
