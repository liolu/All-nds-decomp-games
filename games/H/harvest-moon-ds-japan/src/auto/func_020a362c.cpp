#include "m2c.h"
extern u32 data_0218a3a4;
class M {
public:
    virtual void v0();
};
typedef struct S {
    void *vt;
    M m;
} S;
extern "C" {
S *func_020a362c(S *arg0) {
    arg0->vt = &data_0218a3a4;
    arg0->m.v0();
    return arg0;
}
}
