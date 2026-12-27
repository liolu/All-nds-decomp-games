/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_02058d74 */
#include "m2c.h"

typedef unsigned long size_t;

extern "C" {
void *func_0204e330(unsigned long size);
extern int data_0209fbb4[];
extern int data_020a05ac[];
/* memset; MSL <cstring> declares it _MSL_CANT_THROW = __attribute__((nothrow)). */
void *func_020101b4(void *dst, int value, size_t size) __attribute__((nothrow));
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
    /* 0x14 */ u8 unk_14[0xA4];
    /* 0xB8 */ u8 unk_B8[0xA4];
    /* 0x15C */ u8 unk_15C[0xA4];
    /* 0x200 */ int unk_200;
    /* 0x204 */ int unk_204;
    /* 0x208 */ int unk_208;
    /* 0x20C */ int unk_20C;
    /* 0x210 */ int unk_210;
    /* 0x214 */ int unk_214;

    Self() {
        vtable = data_020a05ac;
        unk_08 = 0;
        unk_0C = 0;
        unk_10 = 0;
        func_020101b4(unk_14, 0, 0xA4);
        func_020101b4(unk_B8, 0, 0xA4);
        func_020101b4(unk_15C, 0, 0xA4);
        unk_200 = 0;
        unk_204 = 0;
        unk_208 = 0;
        unk_20C = 0;
        unk_210 = 0;
        unk_214 = 0;
    }
    ~Self();
};
extern "C" Self *func_02058d74(void) {
    return new Self;
}
