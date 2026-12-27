#include "m2c.h"
extern u32 data_021894b4;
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
S *func_0209b160(S *arg0) {
    arg0->vt = &data_021894b4;
    arg0->m.v0();
    func_020c4314(arg0);
    return arg0;
}
}
