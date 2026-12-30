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
    extern "C" SoundIds data_ov037_021fec5c;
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

s32 func_02004e88(s32);
void func_0202774c(void *, Node *);
void func_02027884(void *, s32);
void func_020278e0(void *, s32);
s32 func_02028b08(s32);
void func_02028bd8(s32, s32, s32, s32, s32);
void func_ov037_021fd6cc(Obj *);
void func_02006500(void *, s32);
s32 func_02098c64(void *);
void func_0204cb5c(void *, s32);
void func_02026c24(void *);
void func_02026cd8(void *, s32, s32, s32, s32);
void func_0200528c(void *, s32);
Table *func_02051f64(void *, s32);
s32 func_020d09c0(const char *, const char *);
void func_0209bb68(const char *, ...);
void func_0204d8d8(void *, s32, s32, s32, s32, s32, s32, s32);
void func_0204dd90(void *, s32, void *);
void func_02082010(void *, s32, s32, s32, f32, s32, s32);
void func_0200a5f8(void *);
extern u8 data_020fde48[];
extern u8 data_02104afc[];
extern u8 data_020ffcc0[];
extern u8 data_020fdcb8[];
extern u8 data_0210c074[];
extern u8 data_020fe0a0[];
extern s16 data_ov037_021fec5c[4];
extern s16 data_ov037_021fec64[4];
extern const char *data_ov037_021fec6c[];
extern const char *data_ov037_021fec9c[];
extern const char data_ov037_021fed88[];
extern const char data_ov037_021feda0[];
extern u8 data_ov037_021fedb8[];
extern u8 data_ov037_021fedc0[];

s32 func_ov037_021fd6fc(Obj *self, Node *node) {
    int i;
    Table *table;
    func_0202774c(self->ctx, node);
    func_02027884(self->ctx, 0x3F);
    func_020278e0(self->ctx, 1);
    self->ownTask = 0;
    if (node != 0) {
        Prop prop;
        prop = node->Get(0x15);

        if (prop.h.type == 0xA) {
            self->task = prop.value;
        } else {
            s32 task = func_02004e88(0x2DC);

            if (task != 0) {
                task = func_02028b08(task);
            }
            self->task = task;
            func_02028bd8(self->task, 0, 0, 0, 1);
            self->ownTask = 1;
        }
    }
    func_ov037_021fd6cc(self);
    func_02006500(data_020fde48, 1);
    if (func_02098c64(data_02104afc) == 0) {
        self->side = 0;
    } else {
        self->side = 1;
    }
    func_0204cb5c(data_020ffcc0, 0);
    func_02026c24(self->ctx);
    func_02026cd8(self->ctx, 0x27, 5, 0, -1);
    func_0200528c(data_020fdcb8, 9);
    self->unk_2A4 = 0;
    self->unk_2A6 = 0;
    self->unk_2A8 = 0;
    self->unk_2AA = 0;
    self->unk_2D6 = 0;
    table         = func_02051f64(data_020ffcc0, 1);
    for (i = 0; i < table->count; i++) {
        for (s16 j = 0; j < 4; j++) {
            Entry *entry = &table->entries[i];
            if (func_020d09c0(table->entries[i].name, data_ov037_021fec9c[j]) == 0) {
                data_ov037_021fec64[j] = entry->id;
                func_0209bb68(data_ov037_021fed88, j, table->entries[i].name, data_ov037_021fec64[j]);
            }
        }
    }
    table = func_02051f64(data_020ffcc0, 5);
    for (i = 0; i < table->count; i++) {
        for (s16 j = 0; j < 4; j++) {
            Entry *entry = &table->entries[i];
            if (func_020d09c0(table->entries[i].name, data_ov037_021fec6c[j]) == 0) {
                data_ov037_021fec5c[j] = entry->id;
                func_0209bb68(data_ov037_021feda0, j, table->entries[i].name, data_ov037_021fec5c[j]);
            }
        }
    }
    func_0204d8d8(data_020ffcc0, self->side, 5, Sounds::data_ov037_021fec5c.effects[0], 0, 0, -1, 0);
    func_0204d8d8(data_020ffcc0, 1 - self->side, 1, Sounds::data_ov037_021fec5c.songs[0], 0, 0, -1, 0);
    func_0204dd90(data_020ffcc0, 0, data_ov037_021fedb8);
    func_0204dd90(data_020ffcc0, 1, data_ov037_021fedc0);
    func_02082010(data_0210c074, 0, 1, 2, 0.0f, 1, 0);
    func_0200a5f8(data_020fe0a0);
    self->unk_2C0 = 0;
    return 1;
}
}
