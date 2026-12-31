/* compiler: 2.0/sp1p5 -Cpp_exceptions on */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual s32 v(s32);
};
extern "C" {
u8 func_02070fcc(VC0 *arg0, s32 arg1, s32 arg2) {
    s32 i;
    u8 *table;

    if (arg1 >= 0x18) {
        return 0;
    }
    if (arg1 < 8) {
        if (arg2 & 4) {
            i = 0x18;
            do {
                if (arg0->v(i) == 1) {
                    table = *(u8 **) ((u8 *) arg0 + 0x2F0);
                    return table[i * 0x18 + 3];
                }
                i++;
            } while (i < 0x20);
        }
        return 0;
    }
    table = *(u8 **) ((u8 *) arg0 + 0x2F0);
    if (table[arg1 * 0x18 + 3] == 3) {
        return 0;
    }
    return table[arg1 * 0x18 + 3];
}
}
