#include "m2c.h"
typedef struct {
    u8 p[0xc];
    u16 busy;
    u16 p1;
    s32 val;
    u16 id;
    u16 p2;
} E;
typedef struct {
    E a[3];
    E b[5];
    E c;
    E d;
    s32 cache;
    u16 na, nb;
} G;
typedef struct {
    s32 val;
    u16 busy;
    u16 p;
} T;
extern "C" {
extern T data_02160694[];
extern G data_022c538c;
namespace N {
    extern "C" E data_022c538c[];
}
extern E data_022c53d4[];
s32 func_0212fb9c(E *);
void func_020c8b40(s32);
s32 func_0212fdc0(s32);
s32 func_0212fc60(u32 id) {

    {
        T *t = &data_02160694[id];
        if (t->busy == 0) {
            return t->val;
        }
    }
    for (s32 i = 0; i < data_022c538c.na; i++) {
        if (id == N::data_022c538c[i].id) {
            return N::data_022c538c[i].val;
        }
    }
    for (s32 i = 0; i < data_022c538c.nb; i++) {
        if (id == data_022c53d4[i].id) {
            if (data_022c53d4[i].busy == 0) {
                return data_022c53d4[i].val;
            }
            return func_0212fb9c(&data_022c53d4[i]);
        }
    }
    if (data_022c538c.c.id == id) {
        if (data_022c538c.c.busy == 0) {
            return data_022c538c.c.val;
        }
        return func_0212fb9c(&data_022c538c.c);
    }
    if (data_022c538c.d.id == id) {
        if (data_022c538c.d.busy == 0) {
            return data_022c538c.d.val;
        }
        return func_0212fb9c(&data_022c538c.d);
    }
    func_020c8b40(data_022c538c.cache);
    return data_022c538c.cache = func_0212fdc0(id);
}
}
