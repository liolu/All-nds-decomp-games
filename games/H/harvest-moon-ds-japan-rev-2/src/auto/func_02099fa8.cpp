#include "m2c.h"
extern u32 data_021878b4;
class M {
public:
    virtual void v0();
};
typedef struct S {
    void *vt;
    M m;
} S;
extern "C" {
S *func_02099fa8(S *arg0) {
    arg0->vt = &data_021878b4;
    arg0->m.v0();
    return arg0;
}
}
