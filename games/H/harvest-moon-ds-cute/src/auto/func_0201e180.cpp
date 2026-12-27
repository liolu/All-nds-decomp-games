#include "m2c.h"
extern u32 data_0216c4cc;
class M {
public:
    virtual void v0();
};
typedef struct S {
    void *vt;
    u8 unk_4[0x16F0];
    M m;
} S;
extern "C" {
S *func_0201e180(S *arg0) {
    arg0->vt = &data_0216c4cc;
    arg0->m.v0();
    return arg0;
}
}
