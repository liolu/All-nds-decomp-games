/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Object {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void destroy(int arg);
};

struct Slot {
    int unk_00[0x15];
};

struct Self {
    /* 0x000 */ void *vtable;
    /* 0x004 */ int unk_004[0x32];
    /* 0x0CC */ Slot slots[2];
    /* 0x174 */ int unk_174[3];
    /* 0x180 */ int id;
    /* 0x184 */ Object *objects[4];
};

struct Hud {
    u8 unk_00[0x1C];
    u8 visible;
};

struct Battle {
    /* 0x00 */ int unk_00[10];
    /* 0x28 */ void *units;
    /* 0x2C */ int unk_2C[8];
    /* 0x4C */ Hud *hud;
};

extern "C" {
void func_0201faa0(void *array, int count, int size, void *(*destroy)(void *) );
void *func_0205f8a8(void *);
void func_02076238(void *member);
void func_0204e410(void *mem);
int func_ov002_020d9b80(void *units, int id);
void func_ov002_020d9bbc(void *units, int arg1);
extern Battle *data_020bd660;
extern int data_ov002_020f3ee0[];

Self *func_ov002_020e2268(Self *self) {
    int i;
    Battle *const *battle;

    self->vtable = data_ov002_020f3ee0;
    for (i = 0; i < 4; i++) {
        if (self->objects[i] != 0) {
            self->objects[i]->destroy(0);
            self->objects[i] = 0;
        }
    }
    battle = &data_020bd660;
    func_ov002_020d9bbc((*battle)->units, func_ov002_020d9b80((*battle)->units, self->id));
    (*battle)->hud->visible = 0;
    func_0201faa0(self->slots, 2, sizeof(Slot), func_0205f8a8);
    func_02076238(self->unk_004);
    func_0204e410(self);
    return self;
}
}
