/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern "C" {

extern const char data_0209d0cc[];
extern void func_02049724(const char *message);

struct Voice {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual int query();
};

struct Player {
    /* 0x00 */ Voice *voices[22];
    /* 0x58 */ int ready;
    /* 0x5C */ u8 unk_5C[0x40];
    /* 0x9C */ int state;
    /* 0xA0 */ u8 unk_A0[8];
    /* 0xA8 */ int count;
};

int func_02049e24(Player *self, int index) {
    if (self->ready == 0) {
        func_02049724(data_0209d0cc);
        return 0;
    }
    if (self->state == 1) {
        return 0;
    }
    if (index < 0 || index >= self->count) {
        return 0;
    }
    return self->voices[index]->query();
}
}
