/* compiler: 2.0/sp2p2 */
#include "m2c.h"

class Obj {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
};

extern "C" {
extern s32 data_020b8aa4;
void func_0204e410(void *p);

void func_0204ec88(void) {
    s32 i;
    Obj *o;
    Obj **arr;

    for (i = 0; i < 2; i++) {
        arr = (Obj **) data_020b8aa4;
        o   = arr[i];
        if (o != 0) {
            o->v7();
            arr[i] = 0;
            if (o != 0) {
                o->v2();
            }
        }
    }
    if (data_020b8aa4 == 0) {
        return;
    }
    if (data_020b8aa4 != 0) {
        func_0204e410((void *) data_020b8aa4);
    }
    data_020b8aa4 = 0;
}
}
