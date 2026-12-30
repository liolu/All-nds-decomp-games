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
    extern "C" SoundIds data_ov037_021fe1e0;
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

s32 func_02004e98(s32);
void func_02026db4(void *, Node *);
void func_02026eec(void *, s32);
void func_02026f48(void *, s32);
s32 func_02028170(s32);
void func_02028240(s32, s32, s32, s32, s32);
void func_ov037_021fcc4c(Obj *);
void func_02006510(void *, s32);
s32 func_02097358(void *);
void func_0204c710(void *, s32);
void func_0202635c(void *);
void func_02026410(void *, s32, s32, s32);
void func_0200529c(void *, s32);
Table *func_02051a9c(void *, s32);
s32 func_020d0858(const char *, const char *);
void func_0209a0c8(const char *, ...);
void func_0204d478(void *, s32, s32, s32, s32, s32, s32, s32);
void func_0204d914(void *, s32, void *);
void func_02081740(void *, s32, s32, s32, f32, s32, s32);
void func_0200a604(void *);
extern u8 data_020fdf08[];
extern u8 data_02104738[];
extern u8 data_020ffd7c[];
extern u8 data_020fdd78[];
extern u8 data_0210bc88[];
extern u8 data_020fe160[];
extern s16 data_ov037_021fe1f8[4];
extern s16 data_ov037_021fe1e8[4];
extern const char *data_ov037_021fe214[];
extern const char *data_ov037_021fe244[];
extern const char data_ov037_021fe3d4[];
extern const char data_ov037_021fe3ec[];
extern u8 data_ov037_021fe404[];
extern u8 data_ov037_021fe40c[];

s32 func_ov037_021fcc7c(Obj *self, Node *node) {
    int i;
    Table *table;
    func_02026db4(self->ctx, node);
    func_02026eec(self->ctx, 0x3F);
    func_02026f48(self->ctx, 1);
    self->ownTask = 0;
    if (node != 0) {
        Prop prop;
        prop = node->Get(0x15);

        if (prop.h.type == 0xA) {
            self->task = prop.value;
        } else {
            s32 task = func_02004e98(0x2DC);

            if (task != 0) {
                task = func_02028170(task);
            }
            self->task = task;
            func_02028240(self->task, 0, 0, 0, 1);
            self->ownTask = 1;
        }
    }
    func_ov037_021fcc4c(self);
    func_02006510(data_020fdf08, 1);
    if (func_02097358(data_02104738) == 0) {
        self->side = 0;
    } else {
        self->side = 1;
    }
    func_0204c710(data_020ffd7c, 0);
    func_0202635c(self->ctx);
    func_02026410(self->ctx, 0x27, 5, 0);
    func_0200529c(data_020fdd78, 9);
    self->unk_2A4 = 0;
    self->unk_2A6 = 0;
    self->unk_2A8 = 0;
    self->unk_2AA = 0;
    self->unk_2D6 = 0;
    table         = func_02051a9c(data_020ffd7c, 1);
    for (i = 0; i < table->count; i++) {
        for (s16 j = 0; j < 4; j++) {
            Entry *entry = &table->entries[i];
            if (func_020d0858(table->entries[i].name, data_ov037_021fe244[j]) == 0) {
                data_ov037_021fe1e8[j] = entry->id;
                func_0209a0c8(data_ov037_021fe3d4, j, table->entries[i].name, data_ov037_021fe1e8[j]);
            }
        }
    }
    table = func_02051a9c(data_020ffd7c, 5);
    for (i = 0; i < table->count; i++) {
        for (s16 j = 0; j < 4; j++) {
            Entry *entry = &table->entries[i];
            if (func_020d0858(table->entries[i].name, data_ov037_021fe214[j]) == 0) {
                data_ov037_021fe1f8[j] = entry->id;
                func_0209a0c8(data_ov037_021fe3ec, j, table->entries[i].name, data_ov037_021fe1f8[j]);
            }
        }
    }
    func_0204d478(data_020ffd7c, self->side, 5, Sounds::data_ov037_021fe1e0.effects[12], 0, 0, -1, 0);
    func_0204d478(data_020ffd7c, 1 - self->side, 1, Sounds::data_ov037_021fe1e0.songs[0], 0, 0, -1, 0);
    func_0204d914(data_020ffd7c, 0, data_ov037_021fe404);
    func_0204d914(data_020ffd7c, 1, data_ov037_021fe40c);
    func_02081740(data_0210bc88, 0, 1, 2, 0.0f, 1, 0);
    func_0200a604(data_020fe160);
    self->unk_2C0 = 0;
    return 1;
}
}
