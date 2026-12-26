/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_0205932c */
#include "m2c.h"

struct Camera;
struct Manager;

struct Header {
    u32 magic;
    u32 unk_04;
    u32 unk_08;
    u32 size;
};

/* One node of the scene file. */
struct NodeDesc {
    /* 0x00 */ Header header;
    u8 unk_10[0x2C];
    /* 0x3C */ u8 kind;
    u8 unk_3D[0x87];
    /* 0xC4 */ s32 material;
    /* 0xC8 */ s32 texture;
    u8 unk_CC[0xB];
    /* 0xD7 */ u8 materialA;
    /* 0xD8 */ u8 textureA;
    /* 0xD9 */ u8 materialB;
    /* 0xDA */ u8 textureB;
    u8 unk_DB[0xD];
    /* 0xE8 */ s32 offsetX;
    /* 0xEC */ s32 offsetY;
};

struct TextureChunk {
    /* 0x00 */ Header header;
    /* 0x10 */ s32 key[4];
    u8 unk_20[0x10];
    /* 0x30 */ s32 kind;
};

struct FogChunk {
    /* 0x00 */ Header header;
    /* 0x10 */ u16 color;
    /* 0x12 */ u8 enabled;
    /* 0x14 */ s32 offset;
    /* 0x18 */ s32 slope;
    /* 0x1C */ u32 shift;
};

struct NodeChunk {
    /* 0x00 */ Header header;
    /* 0x10 */ u32 count;
    /* 0x14 */ u32 counts[43];
    /* 0xC0 */ u8 nodes[4];
};

struct SceneFile {
    u8 unk_00[0x10];
    /* 0x10 */ u32 version;
    u32 unk_14;
    /* 0x18 */ u32 textureCount;
    u32 unk_1C;
    /* 0x20 */ Header chunks;
};

struct Texture {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual s32 load(s32 mode);
    u8 unk_04[0x10];
    /* 0x14 */ s32 loaded;
};

struct Object {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual void d35();
    virtual void d36();
    virtual void d37();
    virtual void setTexture(Object *texture, u8 b, u8 a, s32 x, s32 y);
    u8 unk_04[0xEC];
    /* 0xF0 */ Object *shape;
    u8 unk_F4[0x1D8];
    /* 0x2CC */ s32 fogOffset;
    /* 0x2D0 */ s32 fogSlope;
    /* 0x2D4 */ u16 fogColor;
    /* 0x2D6 */ u8 fogShift;
    u8 unk_2D7;
    /* 0x2D8 */ u8 flag0 : 1;
    u8 flag1 : 1;
    u8 fogDirty : 1;
    u8 fogEnabled : 1;

    void setFogColor(u16 v) {
        fogDirty = 1;
        fogColor = v;
    }
    void setFogOffset(s32 v) {
        fogDirty  = 1;
        fogOffset = v;
    }
    void setFogSlope(s32 v) {
        fogDirty = 1;
        fogSlope = v;
    }
    void setFogShift(u32 v) {
        fogDirty = 1;
        fogShift = v;
    }
    void enableFog() {
        fogEnabled = 1;
        fogDirty   = 1;
    }
};

struct Entry {
    /* 0x00 */ NodeDesc *desc;
    /* 0x04 */ Object *object;
    /* 0x08 */ s32 extra;
};

extern "C" {
extern int data_0209fbb4[];
extern int data_020a0534[];
extern int data_020a0180[];
extern int data_020a056c[];
extern int data_020a057c[];
extern Manager *data_020b8bf0;
extern Object *data_020b8bc8;
extern Object *data_020b8bac;
void *func_0204e330(unsigned long size);
void *func_0204e3a0(u32 size);
void *func_0201f7ec(u32 count, u32 size, void *ctor, void *dtor, u32 offset);
void func_020101b4(void *dst, s32 value, u32 size);
void func_02010194(void *dst, const void *src, u32 size);
void func_02064dac(Manager *manager, s32 a, s32 b);
Texture *func_02064c68(Manager *manager, s32 *key);
void func_0204ffe4(Object *world, Object *object);
void func_0206b348(Object *object, Object *material, u8 b, u8 a);
void func_0206b788(Object *object, s32 value);
}

inline void *operator new(unsigned long size) {
    return func_0204e330(size);
}

struct TaskBase {
    /* 0x00 */ void *vtable;
    /* 0x04 */ int refs;

    TaskBase() {
        vtable = data_0209fbb4;
        refs   = 0;
    }
    ~TaskBase();
};

struct ListBase : public TaskBase {
    ListBase() {
        vtable = data_020a0534;
    }
    ~ListBase();
};

struct TextureList : public ListBase {
    /* 0x08 */ void *vtable2;
    /* 0x0C */ u32 count;
    /* 0x10 */ TextureChunk **items;

    TextureList(u32 n) {
        vtable2 = data_020a0180;
        vtable  = data_020a056c;
        vtable2 = data_020a057c;
        items   = 0;
        count   = n;
    }
    ~TextureList();
    int Set(u32 index, TextureChunk *chunk) {
        if (items == 0) {
            items = (TextureChunk **) func_0204e3a0(count * 4);
            if (items == 0) {
                return 0;
            }
            func_020101b4(items, 0, count * 4);
        }
        TextureChunk *old = items[index];
        if (old != 0) {
            func_02064dac(data_020b8bf0, *(s32 *) ((u8 *) old + 0x20), *(s32 *) ((u8 *) old + 0x24));
            items[index] = 0;
        }
        Texture *texture = func_02064c68(data_020b8bf0, chunk->key);
        if (texture == 0) {
            return 0;
        }
        if (texture->loaded == 0) {
            if (texture->load(0) == 0) {
                func_02064dac(data_020b8bf0, *(s32 *) ((u8 *) chunk + 0x20), *(s32 *) ((u8 *) chunk + 0x24));
                return 0;
            }
        }
        items[index] = chunk;
        return 1;
    }
};

struct Scene {
    virtual void d0();
    virtual void d1();
    virtual s32 createExtra(NodeDesc *desc, s32 *out);
    virtual void d3();
    virtual Object *createObject(NodeDesc *desc);
    virtual void d5();
    virtual s32 finish();

    u8 unk_04[4];
    /* 0x08 */ u32 count;
    s32 unk_0C;
    /* 0x10 */ Entry *entries;
    /* 0x14 */ u32 counts[41];
    /* 0xB8 */ s32 cursors[41];
    /* 0x15C */ Entry **lists[41];
    /* 0x200 */ FogChunk *fog;
    s32 unk_204;
    /* 0x208 */ u32 textureCount;
    /* 0x20C */ TextureList *textures;
    /* 0x210 */ SceneFile *file;
    /* 0x214 */ s32 state;

    Object *GetObject(s32 index) {
        return index >= 0 ? entries[index].object : 0;
    }
};

extern "C" {
void func_0205a404(Scene *self);

s32 func_0205932c(Scene *self, Object *world, Object *overlay) {
    SceneFile *file  = self->file;
    u32 cursors[41]  = {0};
    u32 textureIndex = 0;
    u32 i;
    u32 n;
    u32 ofs;
    Header *chunk;
    NodeChunk *tree;
    TextureChunk *texture;
    NodeDesc *desc;

    switch (self->state) {
        default:
        case 0: {
            if (file->version != 0x1000E) {
                return 0;
            }
            self->textureCount = file->textureCount;
            if (self->textureCount != 0) {
                self->textures = new TextureList(self->textureCount);
                if (self->textures == 0) {
                    return 0;
                }
                self->textures->refs++;
            }
            chunk = &self->file->chunks;
            while (chunk->magic != 'eof_') {
                switch (chunk->magic) {
                    case 'glbl':
                        self->fog = (FogChunk *) chunk;
                        break;
                    case 'tree': {
                        tree          = (NodeChunk *) chunk;
                        self->count   = tree->count;
                        self->entries = (Entry *) func_0201f7ec(self->count, 0xC, 0, 0, 0);
                        if (self->entries == 0) {
                            goto fail;
                        }
                        func_020101b4(self->entries, 0, self->count * 0xC);
                        self->count = 0;
                        for (u8 k = 0; k < 39; k++) {
                            self->cursors[k] = 0;
                            self->counts[k]  = tree->counts[k];
                            self->count += self->counts[k];
                        }
                        self->counts[39] = self->counts[0] + self->counts[1];
                        self->counts[40] = self->counts[7] + self->counts[21];
                        u32 total        = self->count;
                        for (u8 k = 39; k < 41; k++) {
                            self->cursors[k] = 0;
                            total += self->counts[k];
                        }
                        self->lists[0] = (Entry **) func_0204e3a0(total * 4);
                        if (self->lists[0] == 0) {
                            goto fail;
                        }
                        u8 k;
                        u32 offset = self->counts[0];
                        for (k = 1; k < 41; k++) {
                            if (self->counts[k] != 0) {
                                self->lists[k] = self->lists[0] + offset;
                                offset += self->counts[k];
                            }
                        }

                        desc = (NodeDesc *) tree->nodes;
                        n    = 0;
                        if (n < self->count) {
                            ofs = 0;
                            do {
                                (*(Entry *) ((u8 *) self->entries + ofs)).object = 0;
                                (*(Entry *) ((u8 *) self->entries + ofs)).extra  = 0;
                                (*(Entry *) ((u8 *) self->entries + ofs)).desc   = desc;
                                if (self->createExtra(desc, &(*(Entry *) ((u8 *) self->entries + ofs)).extra) == 0) {
                                    goto fail;
                                }
                                (*(Entry *) ((u8 *) self->entries + ofs)).object = self->createObject(desc);
                                Entry *entry                                     = &(*(Entry *) ((u8 *) self->entries + ofs));
                                if (entry->object == 0) {
                                    goto fail;
                                }
                                self->lists[desc->kind][cursors[desc->kind]++] = entry;
                                desc = (NodeDesc *) ((u8 *) desc + desc->header.size);
                                ofs += sizeof(Entry);
                                n++;
                            } while (n < self->count);
                        }
                        if (self->counts[39] != 0) {
                            if (self->counts[0] != 0) {
                                func_02010194(self->lists[39] + cursors[39], self->lists[0], self->counts[0] * 4);
                                cursors[39] += self->counts[0];
                            }
                            if (self->counts[1] != 0) {
                                func_02010194(self->lists[39] + cursors[39], self->lists[1], self->counts[1] * 4);
                                cursors[39] += self->counts[1];
                            }
                        }
                        if (self->counts[40] != 0) {
                            if (self->counts[7] != 0) {
                                func_02010194(self->lists[40] + cursors[40], self->lists[7], self->counts[7] * 4);
                                cursors[40] += self->counts[7];
                            }
                            if (self->counts[21] != 0) {
                                func_02010194(self->lists[40] + cursors[40], self->lists[21], self->counts[21] * 4);
                                cursors[40] += self->counts[21];
                            }
                        }
                        break;
                    }
                    case 'AIF ': {
                        texture = (TextureChunk *) chunk;
                        if (texture->kind > 0x80 && texture->kind < 0xA5) {
                            if (!self->textures->Set(textureIndex++, texture)) {
                                goto fail;
                            }
                        }
                        break;
                    }
                    case 'AAIF':
                    case 'ACHF':
                    case 'PAIF':
                    case 'ao__':
                    case 'extl':
                    case 'modf':
                    case 'nop_':
                        break;
                    case 'eof_':
                    default:
                        goto fail;
                }
                chunk = (Header *) ((u8 *) chunk + chunk->size);
            }
            if (self->finish() == 0) {
                goto fail;
            }
            self->state = 1;
        }
        case 1:
            if (world == 0) {
                world = data_020b8bc8;
            }
            if (overlay == 0) {
                overlay = data_020b8bac;
            }
            for (i = 0; i < self->counts[3]; i++) {
                func_0204ffe4(world, self->lists[3][i]->object);
            }
            for (i = 0; i < self->counts[4]; i++) {
                func_0204ffe4(overlay, self->lists[4][i]->object);
            }
            for (i = 0; i < self->counts[21]; i++) {
                Object *object = self->lists[21][i]->object;
                func_0204ffe4(world, object->shape);
                NodeDesc *desc = self->lists[21][i]->desc;
                if (desc->material > 0) {
                    Object *material = self->GetObject(desc->material);
                    if (material != 0) {
                        func_0206b348(self->lists[21][i]->object, material, desc->materialB, desc->materialA);
                    }
                }
                if (desc->texture > 0) {
                    Object *texture = self->GetObject(desc->texture);
                    if (texture != 0) {
                        self->lists[21][i]->object->setTexture(texture, desc->textureB, desc->textureA, desc->offsetX,
                                                               desc->offsetY);
                    }
                }
                func_0206b788(object, 0x15180000);
            }
            if (self->fog != 0 && self->fog->enabled != 0) {
                for (i = 0; i < self->counts[5]; i++) {
                    Entry *entry = self->lists[5][i];
                    if (entry != 0) {
                        Object *camera = entry->object;
                        camera->setFogColor(self->fog->color);
                        camera->setFogOffset(self->fog->offset);
                        camera->setFogSlope(self->fog->slope);
                        camera->setFogShift(self->fog->shift);
                        camera->enableFog();
                    }
                }
            }
            self->state = 2;
        case 2:
            return 1;
    }
fail:
    func_0205a404(self);
    return 0;
}
}
