#include "m2c.h"
extern u32 data_02194168;
extern "C" void func_020ca164(void *);
class M {
public:
    virtual void v0();
};
typedef struct S {
    void *vt;
    M m;
} S;
extern "C" {
S *func_020a9780(S *arg0) {
    arg0->vt = &data_02194168;
    arg0->m.v0();
    func_020ca164(arg0);
    return arg0;
}
}
