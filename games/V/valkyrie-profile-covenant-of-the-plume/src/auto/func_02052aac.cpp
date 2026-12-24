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

extern "C" {
int func_02013a64(const char *a, const char *b);
int func_0204cb8c(void *obj, int type);
int func_02056d40(void *obj, const char *name);
int func_02052784(Player *self);
void func_02052e58(Player *self);
int func_02052aac(Player *self, Resource *res, int start);
}

static inline Entry *FindEntry(Resource *res, const char *name) {
    Entry *entry;
    int i;
    int count;

    i     = 0;
    count = res->unk_08;
    if ((u32) i < (u32) count) {
        entry = res->unk_10;
        do {
            if (func_02013a64(name, entry[i].unk_00 + 0x10) == 0) {
                return entry + i;
            }
            i++;
        } while ((u32) i < (u32) count);
    }
    return 0;
}

static inline void *GetObject(Entry *e) {
    return e == 0 ? 0 : e->unk_04;
}

int func_02052aac(Player *self, Resource *res, int start) {
    Bind bind;
    u32 i;
    u32 j;
    u32 k;
    Channel *ch;
    Channel *ch2;
    Node *node;
    Node *node2;
    Node *nodes;
    Def *def;
    Def *def2;

    if (!(self->unk_08 & 1)) {
        if (!func_02052784(self)) {
            return 0;
        }
    } else if (self->unk_08 & 2) {
        func_02052e58(self);
    }
    if (res == NULL) {
        return 0;
    }
    for (i = 0; i < self->unk_28; i++) {
        nodes        = self->unk_18;
        node         = &nodes[i];
        node->unk_04 = NULL;
        def          = node->unk_00;
        if (def->unk_03 != 1 && def->unk_03 != 2) {
            node->unk_04 = GetObject(FindEntry(res, def->unk_0C));
        }
    }
    for (j = 0; j < self->unk_2C; j++) {
        ch          = self->unk_1C + j;
        node2       = &self->unk_18[ch->unk_00];
        bind.unk_08 = node2->unk_04;
        bind.unk_00 = ch->unk_08;
        if (node2->unk_04 != NULL && ch->unk_04 != NULL) {
            if (self->unk_1C[j].unk_04->v1C(res, &bind)) {
                ch->unk_03 &= ~2;
            }
        }
        ch->unk_20 = -1;
    }
    for (k = 0; k < self->unk_2C; k++) {
        ch2  = &self->unk_1C[k];
        def2 = ch2->unk_10;
        if (!(ch2->unk_03 & 2) && (def2->unk_07 & 1)) {
            void *obj = self->unk_18[ch2->unk_00].unk_04;
            ch2->unk_03 |= 2;
            int type = ch2->unk_14->unk_02;
            int id   = ch2->unk_14->unk_00;
            if (type == 1 && func_0204cb8c(obj, 0xF113)) {
                int index = func_02056d40(obj, def2->unk_0C);
                if (index >= 0) {
                    ch2->unk_08 = (((u64) type & 0xFFFF) << 32) | (u32) (index << 16) | (u16) id;
                    ch2->unk_03 &= ~2;
                }
            }
            if (ch2->unk_03 & 2) {
                ch2->unk_04->v20();
            }
        }
    }
    self->unk_14 = res;
    self->unk_08 |= 2;
    if (start) {
        self->unk_08 |= 4;
    }
    return 1;
}
