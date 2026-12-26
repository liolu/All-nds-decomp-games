/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Entry {
    u16 unk_00;
    u8 kind;
    u8 unk_03;
    u16 size;
    u8 unk_06;
    u8 unk_07;
    s32 offset;
};

struct Def {
    u16 unk_00;
    u8 flags;
    u8 unk_03;
    s32 size;
    u32 count;
    char name[0x20];
};

struct Node {
    Def *def;
    void *object;
};

struct Key {
    u16 id;
    u8 type;
    u8 index;
    u8 packed;
    u8 unk_05[7];
    s32 unk_0C;
    s32 unk_10;
    s32 count;
};

struct Channel {
    u16 node;
    u8 unk_02;
    u8 flags;
    void *track;
    s64 id;
    Entry *entry;
    Key *key;
    s32 *times;
    s32 *values;
    s32 current;
};

struct Chunk {
    u32 magic;
    s32 unk_04;
    s32 unk_08;
    s32 size;
    s32 version;
    u16 nodeCount;
    u16 unk_16;
    u16 countB;
    u16 countA;
};

struct Player {
    s32 unk_00;
    s32 unk_04;
    s32 flags;
    Chunk *data;
    Chunk *header;
    s32 unk_14;
    Node *nodes;
    Channel *channels;
    Channel *channelsA;
    Channel *channelsB;
    u32 nodeCount;
    u32 channelCount;
    u32 countA;
    u32 countB;
};

extern "C" {
void *func_0204e3a0(u32 size);
void func_020101b4(void *p, s32 v, u32 size);
void func_020531a8(Player *self, Channel *ch);
void func_02052d88(Player *self);
int func_02052784(Player *self);
}

int func_02052784(Player *self) {
    Chunk *chunk = self->data;

    if (chunk == NULL) {
        return 0;
    }
    if (self->flags & 1) {
        return 1;
    }
    for (;;) {
        if (chunk->magic == 0x41414644) {
            break;
        }
        if (chunk->size == 0) {
            return 0;
        }
        chunk = (Chunk *) ((u8 *) chunk + chunk->size);
    }
    if (chunk->magic == 0x41414644 && chunk->version == 0x17) {
        self->header = chunk;
        if (chunk->nodeCount == 0) {
            return 0;
        }
        self->nodeCount    = chunk->nodeCount;
        self->channelCount = self->header->countA + self->header->countB;
        self->countA       = self->header->countA;
        self->countB       = self->header->countB;
        self->channelCount = self->countA + self->countB;
        self->nodes        = (Node *) func_0204e3a0(self->nodeCount * sizeof(Node));
        self->channels     = (Channel *) func_0204e3a0(self->channelCount * sizeof(Channel));
        if (self->nodes != NULL && self->channels != NULL) {
            func_020101b4(self->nodes, 0, self->nodeCount * sizeof(Node));
            func_020101b4(self->channels, 0, self->channelCount * sizeof(Channel));
            self->channelsA = self->channels;
            self->channelsB = self->channels + self->countA;
            Def *def        = (Def *) (chunk + 1);
            int a           = 0;
            int b           = 0;
            for (u32 i = 0; i < self->nodeCount; i++) {
                self->nodes[i].def = def;
                Entry *entry       = (Entry *) (def + 1);
                Channel *ch;
                for (u32 j = 0; j < def->count; j++) {
                    u8 flags = 2;
                    if (def->flags & 1) {
                        flags |= 1;
                    }
                    int kind = entry->kind;
                    if (kind == 4 || kind == 5 || kind == 7 || kind == 8 || kind == 9 || kind == 1 || kind == 6) {
                        ch = &self->channelsB[b++];
                    } else {
                        Key *key = (Key *) ((u8 *) entry + entry->offset);
                        if (key->packed == 0) {
                            ch = &self->channelsA[a++];
                        } else {
                            ch = &self->channelsB[b++];
                            if (kind == 2) {
                                flags |= 4;
                            }
                        }
                        ch->key = key;
                        if (key->packed == 0) {
                            ch->times  = &key->unk_0C;
                            ch->values = ch->times + 1;
                        } else {
                            ch->times  = (s32 *) (key + 1);
                            ch->values = ch->times + key->count;
                        }
                        int type  = key->type;
                        int index = key->index;
                        int id    = key->id;
                        ch->id    = (((u64) type & 0xFFFF) << 32) | (u32) (index << 16) | (u16) id;
                    }
                    ch->node    = i;
                    ch->entry   = entry;
                    ch->current = -1;
                    func_020531a8(self, ch);
                    ch->flags = flags;
                    entry     = (Entry *) ((u8 *) entry + entry->size);
                }
                def = (Def *) ((u8 *) def + def->size);
            }
            self->flags |= 1;
            return 1;
        }
    }
    func_02052d88(self);
    return 0;
}
