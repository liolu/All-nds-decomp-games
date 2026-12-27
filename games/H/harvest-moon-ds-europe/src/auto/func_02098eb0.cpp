#include "m2c.h"
extern u32 data_02188af4;
class M {
public:
    virtual void v0();
};
typedef struct S {
    void *vt;
    M m;
} S;
extern "C" {
S *func_02098eb0(S *arg0) {
    arg0->vt = &data_02188af4;
    arg0->m.v0();
    return arg0;
}
}
