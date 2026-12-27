#include "m2c.h"
extern u32 data_02188b18;
class M {
public:
    virtual void v0();
};
typedef struct S {
    void *unk_0;
    M m;
} S;
extern "C" {
void func_02098f5c(S *arg0) {
    M *m;
    arg0->m.v0();
    m = &arg0->m;
    if (m != NULL) {
        *(void **) m = &data_02188b18;
    }
}
}
