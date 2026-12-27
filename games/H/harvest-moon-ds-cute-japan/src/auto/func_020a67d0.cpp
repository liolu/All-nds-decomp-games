#include "m2c.h"
extern u32 data_02191c9c;
class M {
public:
    virtual void v0();
};
typedef struct S {
    void *vt;
    M m;
} S;
extern "C" {
S *func_020a67d0(S *arg0) {
    arg0->vt = &data_02191c9c;
    arg0->m.v0();
    return arg0;
}
}
