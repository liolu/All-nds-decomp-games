/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_02059c98 */
#include "m2c.h"

typedef unsigned long size_t;

extern "C" {
void *func_0204e330(unsigned long size);
extern int data_0209fbb4[];
extern int data_020a00c0[];
extern int data_020a0088[];
int func_02055e70(void *self, int address);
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

struct Part {
    /* 0x14 */ void *vtable;
    /* 0x18 */ int unk_04;
    /* 0x1C */ int unk_08;
    /* 0x20 */ int unk_0C;
    /* 0x24 */ int unk_10;
    /* 0x28 */ int unk_14;
    /* 0x2C */ int unk_18;

    Part() {
        vtable = data_020a0088;
        unk_08 = 0;
        unk_10 = 0;
        unk_14 = 0;
        unk_18 = 0;
    }
    ~Part();
};

struct SelfBase : public TaskBase {
    /* 0x08 */ int unk_08;
    /* 0x0C */ int unk_0C;
    /* 0x10 */ u8 flag0 : 1;
    u8 flag1 : 1;

    SelfBase() {
        vtable = data_020a00c0;
        unk_08 = 0;
        unk_0C = 0;
        flag0  = 0;
        flag1  = 0;
    }
    ~SelfBase();
};

struct Task : public SelfBase {
    /* 0x14 */ Part part;

    Task() {}
    ~Task();
};

struct Header {
    u8 unk_00[0x30];
    /* 0x30 */ int offset;
    u8 unk_34[8];
    /* 0x3C */ u8 kind;
};

struct Owner {
    u8 unk_00[0x210];
    /* 0x210 */ int base;
};

extern "C" int func_02059c98(Owner *owner, Header *header, Task **out) {
    *out = 0;
    if (header->kind == 3) {
        Task *task = new Task;
        *out       = task;
        if (task == 0) {
            return 0;
        }
        task->refs++;
        if (header->offset != 0) {
            if (func_02055e70(*out, owner->base + header->offset) == 0) {
                return 0;
            }
        }
    }
    return 1;
}
