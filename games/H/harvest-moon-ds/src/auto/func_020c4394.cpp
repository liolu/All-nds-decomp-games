/* compiler: 2.0/sp1p5 -flag no-opt_dead_assignments */
#include "m2c.h"
extern "C" {
extern void *data_0217cc0c[];
extern s32 data_0219282c[];
extern u8 data_02192c44[];
void func_02025048(void *);
void func_02025060(void *);
void func_0202507c(void *, s32, s32);
s32 *func_020251fc(void *);
s32 *func_020c4084(void);
s32 func_020c4198(void);
}
class S {
public:
    void *vt;
    s32 x;
    S() {
        func_02025048(this);
    }
    ~S() {
        vt = data_0217cc0c;
        func_02025060(this);
    }
};
extern "C" {
s32 *func_020c4394(s32 arg0) {
    s32 i;
    s32 *t;
    if (func_020c4198() != -1) {
        return func_020c4084();
    }
    S s;
    func_0202507c(&s, 0, 0xB);
    t = data_0219282c;
    for (i = 0; i < 0xEC; i++) {
        if (arg0 == t[i]) {
            return func_020251fc(&s);
        }
    }
    {
        s32 *q = (s32 *) data_02192c44;
        return q;
    }
}
}
