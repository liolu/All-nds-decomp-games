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
extern void func_020c3b6c(T *);
extern void func_0201f688(T *);
extern void func_0204581c(void *, s32, E *);
extern s32 func_020b3660(E *, E *);
extern void func_020422a8(E *, s32);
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
        func_020c3b6c(this);
    }
    ~T() {
        func_0201f688(this);
    }
};
extern "C" void func_02045d68(u8 *o) {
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
            func_0204581c(o, i, &item);
            for (k = found; k < n; k++) {
                if (func_020b3660(&list[k], &item)) {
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
    func_020422a8(list, cnt);
}
