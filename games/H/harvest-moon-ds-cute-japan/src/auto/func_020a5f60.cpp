#include "m2c.h"
extern u32 data_021912d0;
extern "C" void func_020c8c98(void *);
class M {
public:
    virtual void v0();
};
typedef struct S {
    void *vt;
    M m;
} S;
extern "C" {
S *func_020a5f60(S *arg0) {
    arg0->vt = &data_021912d0;
    arg0->m.v0();
    func_020c8c98(arg0);
    return arg0;
}
}
