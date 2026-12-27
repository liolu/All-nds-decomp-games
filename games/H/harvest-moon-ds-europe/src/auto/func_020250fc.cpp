#include "m2c.h"
extern u32 data_021790d4;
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
S *func_020250fc(S *arg0) {
    arg0->vt = &data_021790d4;
    arg0->m.v0();
    return arg0;
}
}
