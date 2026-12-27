#include "m2c.h"
extern u32 data_021899d8;
class M {
public:
    virtual void v0();
};
typedef struct S {
    void *vt;
    M m;
} S;
extern "C" {
S *func_020a2df4(S *arg0) {
    arg0->vt = &data_021899d8;
    arg0->m.v0();
    return arg0;
}
}
