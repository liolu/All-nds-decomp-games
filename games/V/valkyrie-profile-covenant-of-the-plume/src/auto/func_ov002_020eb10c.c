/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 *name;
    s32 data;
    s32 extra;
} Ent;

typedef struct Chunk {
    u32 magic;
    u8 pad04[8];
    s32 next;
} Chunk;

typedef struct {
    u8 pad00[8];
    u32 count;
    s32 pad0C;
    Ent *ent;
    u8 pad14[0x1EC];
    /* 0x200 */ s32 unk_200;
    u8 pad204[0xC];
    /* 0x210 */ Chunk *anim;
    /* 0x214 */ s32 loaded;
} Arc;

typedef struct {
    u8 pad00[0x2D8];
    u8 unk_0 : 2;
    u8 active : 1;
} Camera;

typedef struct {
    u8 pad00[4];
    Camera *camera;
} View;

typedef struct {
    u8 pad00[8];
    s32 flags;
    s32 data;
} Tex;

typedef struct {
    u8 pad00[0x18];
    u16 id;
    /* 0x1C */ Arc *arc;
    /* 0x20 */ Tex *tex;
    /* 0x24 */ s32 file;
    /* 0x28 */ Camera *camera;
    u8 pad2C[4];
    /* 0x30 */ s32 node;
    /* 0x34 */ s32 parts[5];
    u8 pad48[2];
    /* 0x4A */ u8 flags[14];
} Self;

Arc *func_02058d74(void);
Chunk *func_ov002_020cb0f0(void *mgr, s32 file);
void func_0205a404(Arc *arc);
void func_0205932c(Arc *arc, s32 a, s32 b, s32 c);
s32 func_02013a64(char *, u8 *);
Camera *func_02059c6c(Arc *arc, s32 kind);
s32 func_ov002_020cb0fc(void *mgr, s32 file);
Tex *func_02052694();
void func_02052d88(Tex *tex);
void func_02052aac(Tex *tex, Arc *arc, s32 a);
extern View *data_020b8ba0;
extern s32 data_020b8bc8;
extern void *data_020bd660;
extern char *data_ov002_020f4190[];
extern char data_ov002_020f41e0[];

static inline Ent *Find(Arc *a, char *name) {
    u32 n;
    Ent *base;
    Ent *p;
    u32 i;
    i = 0;
    n = a->count;
    if (i < n) {
        base = a->ent;
        p    = base;
        do {
            if (func_02013a64(name, p->name + 0x10) == 0) {
                return &base[i];
            }
            p++;
        } while (++i < n);
    }
    return 0;
}

static inline s32 Lookup(Arc *a, char *name) {
    Ent *e = Find(a, name);
    return e == 0 ? 0 : e->data;
}

static inline s32 Arc_GetLoaded(const Arc *arc) {
    return arc->loaded;
}

static inline void Unload(Arc *arc) {
    if (Arc_GetLoaded(arc) != 0) {
        func_0205a404(arc);
    }
}

static inline void SetAnim(Arc *arc, Chunk *chunk) {
    if (arc->loaded > 0) {
        Unload(arc);
    }
    arc->unk_200 = 0;
    arc->anim    = chunk;
}

static inline void Load(Arc *arc, Chunk *chunk) {
    while (1) {
        if (chunk->magic == 0x41534644) {
            SetAnim(arc, chunk);
            break;
        }
        if (chunk->next == 0) {
            break;
        }
        chunk = (Chunk *) ((u8 *) chunk + chunk->next);
    }
}

static inline void SetData(Tex *tex, s32 data) {
    if (tex->flags & 1) {
        func_02052d88(tex);
    }
    tex->flags = 0;
    tex->data  = data;
}

static inline void Activate(Camera *camera) {
    data_020b8ba0->camera = camera;
    if (camera != 0) {
        camera->active = 1;
    }
}

void func_ov002_020eb10c(Self *self) {
    char *part;
    Ent *e;
    u32 j;
    Arc *arc;
    Ent *p;
    s32 v;
    s32 i;
    Ent *base;
    u32 n;
    Camera *camera;
    s32 data;
    s32 node;
    void **mgr;
    char *name;

    self->arc = func_02058d74();
    mgr       = &data_020bd660;
    Load(self->arc, func_ov002_020cb0f0(*mgr, self->file));
    func_0205932c(self->arc, data_020b8bc8, 0, 0);
    name = data_ov002_020f41e0;
    node = Lookup(self->arc, name);
    if (node != 0) {
        self->node = node;
    }
    camera = func_02059c6c(self->arc, 5);
    if (camera != 0) {
        Activate(camera);
        self->camera = camera;
    }
    data = func_ov002_020cb0fc(*mgr, self->file);
    if (data != 0) {
        self->tex = func_02052694();
        SetData(self->tex, data);
        func_02052aac(self->tex, self->arc, 1);
    }
    self->flags[0]  = 0;
    self->flags[1]  = 0;
    self->flags[2]  = 0;
    self->flags[3]  = 0;
    self->flags[4]  = 0;
    self->flags[5]  = 0;
    self->flags[6]  = 0;
    self->flags[7]  = 0;
    self->flags[8]  = 0;
    self->flags[9]  = 0;
    self->flags[10] = 0;
    self->flags[11] = 0;
    self->flags[12] = 0;
    self->flags[13] = 0;
    for (i = 0; i < 5; i++) {
        self->parts[i] = 0;
        if (self->id == 0x30F) {
            arc  = self->arc;
            part = data_ov002_020f4190[i];
            n    = arc->count;
            j    = 0;
            if (j < n) {
                base = arc->ent;
                p    = base;
                do {
                    if (func_02013a64(part, p->name + 0x10) == 0) {
                        e = &base[j];
                        goto found;
                    }
                    p++;
                } while (++j < n);
            }
            e = 0;
        found:
            if (e == 0) {
                v = 0;
            } else {
                v = e->data;
            }
            self->parts[i] = v;
        }
    }
}
