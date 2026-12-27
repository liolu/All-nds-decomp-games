#include "m2c.h"
extern u32 data_02190dac;
class M {
public:
    virtual void v0();
};
typedef struct S {
    void *vt;
    M m;
} S;
extern "C" {
S *func_0209e478(S *arg0) {
    arg0->vt = &data_02190dac;
    arg0->m.v0();
    return arg0;
}
}
