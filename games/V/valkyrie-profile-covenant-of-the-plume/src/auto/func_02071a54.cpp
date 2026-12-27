/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_02071a54 */
#include "m2c.h"

typedef unsigned long size_t;

struct Object;

extern "C" {
void *func_0204e330(unsigned long size);
void func_0204fbb4(void *self);
void func_0204ffe4(void *manager, Object *object);
extern int data_020a8b04[];
extern int data_020a8b30[];
extern void *data_020b8260;
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

struct Owner {
    void *vtable;
    int unk_04[4];
};
struct Object {
    void *vtable;
    int unk_04[5];
};
struct Root : public Owner, public Object {
    int unk_2C[43];
    Root() {
        func_0204fbb4(this);
    }
    ~Root();
};
struct Big : public Root {
    int unk_D8[16];
    Big() {
        Owner::vtable  = data_020a8b04;
        Object::vtable = data_020a8b30;
    }
    ~Big();
};

extern "C" {
extern Big *data_020be0ac;

s32 func_02071a54(void) {
    if (data_020be0ac == 0) {
        data_020be0ac = new Big;
        if (data_020be0ac != 0) {
            func_0204ffe4(data_020b8260, data_020be0ac);
            return 1;
        }
    }
    return 0;
}
}
