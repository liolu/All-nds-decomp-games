#include "m2c.h"
extern u32 data_02174c68;
class M {
public:
    virtual void v0();
};
typedef struct S {
    void *unk_0;
    M m;
} S;
extern "C" {
void func_0208ac60(S *arg0) {
    M *m;
    arg0->m.v0();
    m = &arg0->m;
    if (m != NULL) {
        *(void **) m = &data_02174c68;
    }
}
}
