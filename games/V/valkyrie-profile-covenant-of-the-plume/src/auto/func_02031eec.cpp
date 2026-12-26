/* compiler: 2.0/sp2p2 */
#include "m2c.h"
extern "C" {
void func_0202ce80(s32 level, const void *msg);
extern u8 data_02098114[];
extern u8 data_020b3868[];
struct File {
    virtual void close(void *tag);
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void open(s32 key, s32 *err);
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual s32 poll(void *tag);
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual s64 size(void *tag);
};
struct Store {
    virtual File *get(s32 *err);
};
s64 func_02031eec(Store *self, s32 key, s32 *out) {
    s32 err;
    File *f = self->get(&err);
    if (f == 0 || err != 0) {
        func_0202ce80(0, data_02098114);
        *out = -1;
        return -1;
    }
    f->open(key, &err);
    if (f == 0 || err != 0) {
        *out = err;
        f->close(data_020b3868);
        return -1;
    }
    for (;;) {
        s32 state = f->poll(data_020b3868);
        if (state == 4) {
            *out = -1;
            f->close(data_020b3868);
            return -1;
        }
        if (state == 2) {
            s64 n = f->size(data_020b3868);
            f->close(data_020b3868);
            return n;
        }
    }
}
}
