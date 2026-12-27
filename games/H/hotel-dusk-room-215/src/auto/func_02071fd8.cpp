#include "m2c.h"

struct Obj {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual s32 getCell(s32, u8, s32);
    virtual s32 getCount(s32);
    virtual void d31();
    virtual void d32();
    virtual s32 getPage(s32);
    virtual void d34();
    virtual void d35();
    virtual void d36();
    virtual s32 getId();
};

extern "C" {
s32 func_020d0408(...);

s32 func_02071fd8(Obj *self) {
    s32 page;
    s32 id;
    s32 count;
    s32 n;
    id    = self->getId();
    count = self->getCount(id);
    page  = self->getPage(id);

    if (count < 2) {
        return 0;
    }
    n = count * 4;
    do {
        if (func_020d0408(self->getCell(id, page, n - 1)) != 0) {
            break;
        }
        n--;
    } while (n >= 5);
    return n - 4;
}
}
