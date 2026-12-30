#include "m2c.h"

struct Prop {
    struct {
        s32 type;
        s32 unk_04;
    } h;
    s32 value;
};

class Node {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual Prop Get(s32 id);
};

typedef struct {
    s16 effects[4];
    s16 songs[4];
} SoundIds;

namespace Sounds {
    extern "C" SoundIds data_ov037_022016bc;
}

extern "C" {
typedef struct {
    s32 id;
    u8 pad_04[0x10];
    char name[0x20];
} Entry;

typedef struct {
    s32 unk_00;
    s32 count;
    Entry *entries;
} Table;

typedef struct {
    s32 unk_000;
    u8 ctx[0x2A0];
    s16 unk_2A4;
    s16 unk_2A6;
    s16 unk_2A8;
    s16 unk_2AA;
    u8 pad_2AC[0x14];
    s32 unk_2C0;
    s16 side;
    s32 task;
    u8 ownTask;
    u8 pad_2CD[9];
    u8 unk_2D6;
} Obj;

s32 func_02004f44(s32);
void func_02027d70(void *, Node *);
void func_02027ea8(void *, s32);
void func_02027f04(void *, s32);
s32 func_0202912c(s32);
void func_020291fc(s32, s32, s32, s32, s32);
void func_ov037_0220010c(Obj *);
void func_020065bc(void *, s32);
s32 func_02098d00(void *);
void func_0204cec8(void *, s32);
void func_02027280(void *);
void func_02027334(void *, s32, s32, s32, s32);
void func_02005348(void *, s32);
Table *func_020522c8(void *, s32);
s32 func_020d2714(const char *, const char *);
void func_0209bc04(const char *, ...);
void func_0204dc44(void *, s32, s32, s32, s32, s32, s32, s32);
void func_0204e0fc(void *, s32, void *);
void func_02082b04(void *, s32, s32, s32, f32, s32, s32);
void func_0200a6b0(void *);
extern u8 data_02100ee8[];
extern u8 data_02107b98[];
extern u8 data_02102d5c[];
extern u8 data_02100d58[];
extern u8 data_0210f110[];
extern u8 data_02101140[];
extern s16 data_ov037_022016bc[4];
extern s16 data_ov037_022016c4[4];
extern const char *data_ov037_022016f0[];
extern const char *data_ov037_02201720[];
extern const char data_ov037_02201860[];
extern const char data_ov037_02201878[];
extern u8 data_ov037_02201890[];
extern u8 data_ov037_02201898[];

s32 func_ov037_0220013c(Obj *self, Node *node) {
    int i;
    Table *table;
    func_02027d70(self->ctx, node);
    func_02027ea8(self->ctx, 0x3F);
    func_02027f04(self->ctx, 1);
    self->ownTask = 0;
    if (node != 0) {
        Prop prop;
        prop = node->Get(0x15);

        if (prop.h.type == 0xA) {
            self->task = prop.value;
        } else {
            s32 task = func_02004f44(0x2DC);

            if (task != 0) {
                task = func_0202912c(task);
            }
            self->task = task;
            func_020291fc(self->task, 0, 0, 0, 1);
            self->ownTask = 1;
        }
    }
    func_ov037_0220010c(self);
    func_020065bc(data_02100ee8, 1);
    if (func_02098d00(data_02107b98) == 0) {
        self->side = 0;
    } else {
        self->side = 1;
    }
    func_0204cec8(data_02102d5c, 0);
    func_02027280(self->ctx);
    func_02027334(self->ctx, 0x27, 5, 0, -1);
    func_02005348(data_02100d58, 9);
    self->unk_2A4 = 0;
    self->unk_2A6 = 0;
    self->unk_2A8 = 0;
    self->unk_2AA = 0;
    self->unk_2D6 = 0;
    table         = func_020522c8(data_02102d5c, 1);
    for (i = 0; i < table->count; i++) {
        for (s16 j = 0; j < 4; j++) {
            Entry *entry = &table->entries[i];
            if (func_020d2714(table->entries[i].name, data_ov037_02201720[j]) == 0) {
                data_ov037_022016c4[j] = entry->id;
                func_0209bc04(data_ov037_02201860, j, table->entries[i].name, data_ov037_022016c4[j]);
            }
        }
    }
    table = func_020522c8(data_02102d5c, 5);
    for (i = 0; i < table->count; i++) {
        for (s16 j = 0; j < 4; j++) {
            Entry *entry = &table->entries[i];
            if (func_020d2714(table->entries[i].name, data_ov037_022016f0[j]) == 0) {
                data_ov037_022016bc[j] = entry->id;
                func_0209bc04(data_ov037_02201878, j, table->entries[i].name, data_ov037_022016bc[j]);
            }
        }
    }
    func_0204dc44(data_02102d5c, self->side, 5, Sounds::data_ov037_022016bc.effects[0], 0, 0, -1, 0);
    func_0204dc44(data_02102d5c, 1 - self->side, 1, Sounds::data_ov037_022016bc.songs[0], 0, 0, -1, 0);
    func_0204e0fc(data_02102d5c, 0, data_ov037_02201890);
    func_0204e0fc(data_02102d5c, 1, data_ov037_02201898);
    func_02082b04(data_0210f110, 0, 1, 2, 0.0f, 1, 0);
    func_0200a6b0(data_02101140);
    self->unk_2C0 = 0;
    return 1;
}
}
