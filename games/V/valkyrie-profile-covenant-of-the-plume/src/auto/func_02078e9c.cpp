/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_02078e9c */
/* thunkobj: extern _ZN7ManagerC1Ev = func_02078f10 */
#include "m2c.h"

typedef unsigned long size_t;

extern "C" {
void *func_0204e330(unsigned long size);
extern void *data_020be0f4;
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

/* Manager object, 0x28 bytes. */
struct Manager {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ s16 unk_02;
    /* 0x04 */ s8 unk_04;
    /* 0x05 */ u8 unk_05;
    /* 0x06 */ s8 unk_06;
    /* 0x07 */ u8 unk_07;
    /* 0x08 */ s16 unk_08;
    /* 0x0A */ s16 unk_0A;
    /* 0x0C */ s8 unk_0C;
    /* 0x0D */ u8 unk_0D[3];
    /* 0x10 */ s32 unk_10;
    /* 0x14 */ s8 unk_14;
    /* 0x15 */ u8 unk_15[3];
    /* 0x18 */ s16 unk_18;
    /* 0x1A */ s16 unk_1A;
    /* 0x1C */ s8 unk_1C;
    /* 0x1D */ u8 unk_1D;
    /* 0x1E */ s16 unk_1E;
    /* 0x20 */ s16 unk_20;
    /* 0x22 */ s8 unk_22;
    /* 0x23 */ s8 unk_23;
    /* 0x24 */ u8 unk_24_0 : 1;
    /* 0x25 */ u8 unk_25[3];

    Manager();
};

/*
 * func_02078f10. Defined here as in the original file: the compiler sees that it cannot throw, and `new` does not keep
 * the pointer to free alive over the call.
 */
Manager::Manager() {
    unk_24_0 = 1;
    unk_00   = 0xA00;
    unk_02   = 0x7FFF;
    unk_04   = 2;
    unk_06   = 1;
    unk_08   = 0xA00;
    unk_0A   = 0x7FFF;
    unk_0C   = 2;
    unk_10   = 0x1100;
    unk_14   = 0;
    unk_18   = 0x800;
    unk_1A   = 0x7FFF;
    unk_1C   = 2;
    unk_1E   = 0xA00;
    unk_20   = 0x800;
    unk_22   = 2;
    unk_23   = 0;
}

extern "C" s32 func_02078e9c(void) {
    Manager *manager;

    if (data_020be0f4 == 0) {
        manager       = new Manager;
        data_020be0f4 = manager;
        if (manager != 0) {
            return 1;
        }
    }
    return 0;
}
