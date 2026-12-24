/* compiler: 2.0/sp2p2 */
/* thunkobj: keep func_02057928 = _ZN14Object02057928C2Ev */
#include "m2c.h"

extern "C" {
extern int data_0209fbb4[];
extern int data_020a0368[];
}

struct TaskBase {
    void *vtable; // 0x00
    int unk_04;

    TaskBase() {
        vtable = data_0209fbb4;
        unk_04 = 0;
    }
    ~TaskBase();
};

struct Object02057928 : TaskBase {
    int unk_08;
    int unk_0C;
    int unk_10;
    int unk_14;
    int unk_18;
    int unk_1C;
    int unk_20;
    u8 unk_24;
    u8 unk_25;
    u8 unk_26;

    Object02057928();
    ~Object02057928();
};

Object02057928::Object02057928() {
    vtable = data_020a0368;
    unk_08 = 0;
    unk_0C = 0;
    unk_10 = 0;
    unk_14 = 0;
    unk_18 = 0;
    unk_1C = 0;
    unk_20 = 0;
    unk_24 = 0;
    unk_25 = 0;
    unk_26 = 0;
}
