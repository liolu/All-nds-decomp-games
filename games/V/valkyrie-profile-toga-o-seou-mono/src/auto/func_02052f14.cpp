/* compiler: 2.0/sp2p2 */
#include "m2c.h"

/* one animation target: definition + bound object */
struct Def {
    u16 unk_00;
    u8 unk_02;
    u8 unk_03;
    u8 unk_04[3];
    u8 unk_07;
    int unk_08;
    char unk_0C[4];
};

struct Node {
    Def *unk_00;
    void *unk_04;
};

struct Bind {
    s64 unk_00;
    void *unk_08;
};

struct Value {
    int unk_00[4];
};

struct Resource;

struct Track {
    virtual int v00();
    virtual int v04();
    virtual int v08();
    virtual int v0C();
    virtual void v10(Value *out, int time);
    virtual int v14();
    virtual int v18();
    virtual int v1C(Resource *res, Bind *bind);
    virtual void v20();
    virtual void v24(Value *value, Bind *bind);
};

struct Key {
    u16 unk_00;
    u8 unk_02;
    u8 unk_03[7];
    u8 unk_0A;
    u8 unk_0B;
    int unk_0C;
    int unk_10;
    int unk_14;
};

struct Channel {
    u16 unk_00;
    u8 unk_02;
    u8 unk_03;
    Track *unk_04;
    s64 unk_08;
    Def *unk_10;
    Key *unk_14;
    int unk_18;
    int unk_1C;
    int unk_20;
};

struct Entry {
    char *unk_00;
    void *unk_04;
    int unk_08;
};

struct Resource {
    int unk_00;
    int unk_04;
    u32 unk_08;
    int unk_0C;
    Entry *unk_10;
};

struct Player {
    int unk_00;
    int unk_04;
    int unk_08;
    int unk_0C;
    int unk_10;
    Resource *unk_14;
    Node *unk_18;
    Channel *unk_1C;
    Channel *unk_20;
    Channel *unk_24;
    u32 unk_28;
    u32 unk_2C;
    u32 unk_30;
    u32 unk_34;
};

extern "C" void func_02052f14(Player *self, int time);

void func_02052f14(Player *self, int time) {
    Node *node;
    Bind bind;
    Channel *ch;
    Value value;
    u32 i;
    u32 j;

    if (!(self->unk_08 & 2)) {
        return;
    }

    int force = (self->unk_08 & 4) ? 1 : 0;
    if (force) {
        ch = self->unk_20;
        for (i = 0; i < self->unk_30; i++, ch++) {
            if (!(ch->unk_03 & 7)) {
                node = &self->unk_18[ch->unk_00];
                ch->unk_04->v10(&value, 0);
                bind.unk_00 = ch->unk_08;
                bind.unk_08 = node->unk_04;
                ch->unk_04->v24(&value, &bind);
            }
        }
        self->unk_08 &= ~4;
    }

    ch = self->unk_24;
    for (j = 0; j < self->unk_34; j++, ch++) {
        if (ch->unk_03 & 7) {
            continue;
        }
        if (ch->unk_10->unk_02 == 0 && !force) {
            Key *key = ch->unk_14;
            if (key->unk_0A == 5 && time < key->unk_0C && ch->unk_20 == 0) {
                continue;
            }
            if (key->unk_0B == 5 && time >= key->unk_10 && ch->unk_20 == key->unk_14) {
                continue;
            }
        }
        ch->unk_04->v10(&value, time);
        node        = &self->unk_18[ch->unk_00];
        bind.unk_00 = ch->unk_08;
        bind.unk_08 = node->unk_04;
        ch->unk_04->v24(&value, &bind);
    }
}
