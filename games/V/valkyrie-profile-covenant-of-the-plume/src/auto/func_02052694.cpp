/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_02052694 */
#include "m2c.h"

typedef unsigned long size_t;

extern "C" {
void *func_0204e330(unsigned long size);
extern int data_0209fbb4[];
extern int data_0209fba4[];
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

/* Reference-counted base of the tasks. */
struct TaskBase {
    /* 0x00 */ void *vtable;
    /* 0x04 */ int refs;

    TaskBase() {
        vtable = data_0209fbb4;
        refs   = 0;
    }
    ~TaskBase();
};

struct Self : public TaskBase {
    /* 0x08 */ int unk_08;
    /* 0x0C */ int unk_0C;
    /* 0x10 */ int unk_10;
    /* 0x14 */ int unk_14;
    /* 0x18 */ int unk_18;
    /* 0x1C */ int unk_1C;
    /* 0x20 */ int unk_20;
    /* 0x24 */ int unk_24;
    /* 0x28 */ int unk_28;
    /* 0x2C */ int unk_2C;
    /* 0x30 */ int unk_30;
    /* 0x34 */ int unk_34;
    /* 0x38 */ int unk_38;

    Self() {
        vtable = data_0209fba4;
        unk_08 = 0;
        unk_0C = 0;
        unk_10 = 0;
        unk_14 = 0;
        unk_18 = 0;
        unk_1C = 0;
        unk_20 = 0;
        unk_24 = 0;
        unk_28 = 0;
        unk_2C = 0;
        unk_30 = 0;
        unk_34 = 0;
        unk_38 = 0;
    }
    ~Self();
};

extern "C" Self *func_02052694(void) {
    return new Self;
}
