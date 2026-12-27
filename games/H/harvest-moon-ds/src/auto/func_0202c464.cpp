/* compiler: 2.0/sp1p5 */
#include "m2c.h"
class M {
public:
    s32 w;
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual u16 *v4();
    void put(u32 x, u32 y, u16 v) {
        u32 s             = w;
        (v4() + y * s)[x] = v;
    }
};
extern "C" void func_0202c464(s32 self, M *m, u32 x, u32 y, u32 w, u32 h) {
    s32 i;
    s32 j;
    m->put(x, y, 2);
    for (i = x + 1; i < x + w - 1; i++) {
        m->put(i, y, 3);
    }
    m->put(i, y, 4);
    for (j = y + 1; j < y + h - 1; j++) {
        m->put(x, j, 8);
        for (i = x + 1; i < x + w - 1; i++) {
            m->put(i, j, 1);
        }
        m->put(i, j, 9);
    }
    m->put(x, j, 5);
    for (i = 1; i < x + w - 1; i++) {
        m->put(i, j, 6);
    }
    m->put(i, j, 7);
}
