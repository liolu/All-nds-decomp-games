#include "m2c.h"
extern u32 data_02189a80;
extern "C" void func_020bf288(void *);
class M {
public:
    virtual void v0();
};
typedef struct S {
    void *vt;
    M m;
} S;
extern "C" {
S *func_020a040c(S *arg0) {
    arg0->vt = &data_02189a80;
    arg0->m.v0();
    func_020bf288(arg0);
    return arg0;
}
}
