#include "m2c.h"
extern u32 data_021899d8;
extern "C" void func_020c4314(void *);
class M {
public:
    virtual void v0();
};
typedef struct S {
    void *vt;
    M m;
} S;
extern "C" {
S *func_020a2dbc(S *arg0) {
    arg0->vt = &data_021899d8;
    arg0->m.v0();
    func_020c4314(arg0);
    return arg0;
}
}
