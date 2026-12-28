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
    extern "C" SoundIds data_ov037_021fe17c;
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

s32 func_02004eb0(s32);
void func_02026cd4(void *, Node *);
void func_02026e0c(void *, s32);
void func_02026e68(void *, s32);
s32 func_02028090(s32);
void func_02028160(s32, s32, s32, s32, s32);
void func_ov037_021fcbcc(Obj *);
void func_02006528(void *, s32);
s32 func_02097350(void *);
void func_0204c260(void *, s32);
void func_0202627c(void *);
void func_02026330(void *, s32, s32, s32);
void func_020052b4(void *, s32);
Table *func_0205161c(void *, s32);
s32 func_020d056c(const char *, const char *);
void func_0209a0c0(const char *, ...);
void func_0204cfdc(void *, s32, s32, s32, s32, s32, s32, s32);
void func_0204d494(void *, s32, void *);
void func_020812f0(void *, s32, s32, s32, f32, s32, s32);
void func_0200a5e8(void *);
extern u8 data_020fda08[];
extern u8 data_021046b8[];
extern u8 data_020ff87c[];
extern u8 data_020fd878[];
extern u8 data_0210bc08[];
extern u8 data_020fdc60[];
extern s16 data_ov037_021fe17c[4];
extern s16 data_ov037_021fe184[4];
extern const char *data_ov037_021fe1b0[];
extern const char *data_ov037_021fe1e0[];
extern const char data_ov037_021fe320[];
extern const char data_ov037_021fe338[];
extern u8 data_ov037_021fe350[];
extern u8 data_ov037_021fe358[];

s32 func_ov037_021fcbfc(Obj *self, Node *node) {
    int i;
    Table *table;
    func_02026cd4(self->ctx, node);
    func_02026e0c(self->ctx, 0x3F);
    func_02026e68(self->ctx, 1);
    self->ownTask = 0;
    if (node != 0) {
        Prop prop;
        prop = node->Get(0x15);

        if (prop.h.type == 0xA) {
            self->task = prop.value;
        } else {
            s32 task = func_02004eb0(0x2DC);

            if (task != 0) {
                task = func_02028090(task);
            }
            self->task = task;
            func_02028160(self->task, 0, 0, 0, 1);
            self->ownTask = 1;
        }
    }
    func_ov037_021fcbcc(self);
    func_02006528(data_020fda08, 1);
    if (func_02097350(data_021046b8) == 0) {
        self->side = 0;
    } else {
        self->side = 1;
    }
    func_0204c260(data_020ff87c, 0);
    func_0202627c(self->ctx);
    func_02026330(self->ctx, 0x27, 5, 0);
    func_020052b4(data_020fd878, 9);
    self->unk_2A4 = 0;
    self->unk_2A6 = 0;
    self->unk_2A8 = 0;
    self->unk_2AA = 0;
    self->unk_2D6 = 0;
    table         = func_0205161c(data_020ff87c, 1);
    for (i = 0; i < table->count; i++) {
        for (s16 j = 0; j < 4; j++) {
            Entry *entry = &table->entries[i];
            if (func_020d056c(table->entries[i].name, data_ov037_021fe1e0[j]) == 0) {
                data_ov037_021fe184[j] = entry->id;
                func_0209a0c0(data_ov037_021fe320, j, table->entries[i].name, data_ov037_021fe184[j]);
            }
        }
    }
    table = func_0205161c(data_020ff87c, 5);
    for (i = 0; i < table->count; i++) {
        for (s16 j = 0; j < 4; j++) {
            Entry *entry = &table->entries[i];
            if (func_020d056c(table->entries[i].name, data_ov037_021fe1b0[j]) == 0) {
                data_ov037_021fe17c[j] = entry->id;
                func_0209a0c0(data_ov037_021fe338, j, table->entries[i].name, data_ov037_021fe17c[j]);
            }
        }
    }
    func_0204cfdc(data_020ff87c, self->side, 5, Sounds::data_ov037_021fe17c.effects[0], 0, 0, -1, 0);
    func_0204cfdc(data_020ff87c, 1 - self->side, 1, Sounds::data_ov037_021fe17c.songs[0], 0, 0, -1, 0);
    func_0204d494(data_020ff87c, 0, data_ov037_021fe350);
    func_0204d494(data_020ff87c, 1, data_ov037_021fe358);
    func_020812f0(data_0210bc08, 0, 1, 2, 0.0f, 1, 0);
    func_0200a5e8(data_020fdc60);
    self->unk_2C0 = 0;
    return 1;
}
}
