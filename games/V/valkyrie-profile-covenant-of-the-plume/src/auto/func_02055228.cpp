/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Value {
    int x, y, z, w;
};

struct Animated {
    virtual void unk_00();
    virtual void unk_04();
    virtual void unk_08();
    virtual void unk_0C();
    virtual void unk_10();
    virtual int get(s64 key, Value *out);
    virtual int set(s64 key, Value *in);
};

struct Channel {
    s64 key;       // 0x00
    Animated *obj; // 0x08
};

extern "C" void func_02055228(Channel *self, const int *value) {
    Value v;
    self->obj->get(self->key, &v);
    v.x = *value;
    self->obj->set(self->key, &v);
}
