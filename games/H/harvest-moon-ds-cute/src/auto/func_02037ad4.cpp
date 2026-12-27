#include "m2c.h"
struct E {
    s16 id;
    s8 a, b;
    E &operator=(const E &o) {
        id = o.id;
        a  = o.a;
        b  = o.b;
        return *this;
    }
};
struct T;
extern "C" {
extern void func_020ab188(T *);
extern void func_02019ba8(T *);
extern void func_02037588(void *, s32, E *);
extern s32 func_0209b6ac(E *, E *);
extern void func_02034aa4(E *, s32);
}
struct V {
    virtual void v0();
    virtual void v1();
    virtual s32 count();
};
struct T {
    void *vt;
    u8 pad[8];
    T() {
        func_020ab188(this);
    }
    ~T() {
        func_02019ba8(this);
    }
};
extern "C" void func_02037ad4(u8 *o) {
    s32 cnt;
    s32 i;
    s32 found;
    s32 k;
    s32 n;
    n   = 0;
    cnt = n;
    i   = 3;
    E list[8];
    for (; (u32) i < (u32) (((V *) &T())->count() + 0xA5); i++) {
        if (*(s8 *) (o + i + 0x5DC8) != 0) {
            E item;
            found = 0;
            func_02037588(o, i, &item);
            for (k = found; k < n; k++) {
                if (func_0209b6ac(&list[k], &item)) {
                    found = 1;
                    break;
                }
            }
            if (!found) {
                cnt++;
                list[n++] = item;
            }
        }
    }
    func_02034aa4(list, cnt);
}
