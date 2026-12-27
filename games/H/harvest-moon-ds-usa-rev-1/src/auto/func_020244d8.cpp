#include "m2c.h"
extern u32 data_0218374c;
extern "C" void func_020ca164(void *);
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
S *func_020244d8(S *arg0) {
    arg0->vt = &data_0218374c;
    arg0->m.v0();
    func_020ca164(arg0);
    return arg0;
}
}
