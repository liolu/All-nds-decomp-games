/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void add(void *);
};

struct Ch {
    u8 a, b;
};
struct Name {
    Ch c[8];
};
struct Reader {
    s32 unk_00;
    s32 unk_04;
    void *unk_08;
    void *unk_0C;
};

struct File {
    u32 magic;
    s32 size;
    u8 unk_08[8];
    s32 id0;
    s32 id1;
    s32 unk_18;
    s32 unk_1C;
    s32 format;
    u8 owner;
    u8 unk_25[3];
    u16 width;
    u16 height;
    u8 unk_2C[0x10];
    s32 dataSize;
};

struct Header {
    s32 size;
    s32 dataSize;
    s32 colors;
};

struct Key {
    s32 a, b, c, d;
};
struct Node {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual s32 Is(const Key &k);
    Node *prev;
    Node *next;
};
struct Anchor {
    void *vt;
    Node *prev;
    Node *next;
};
struct List {
    Node *Find(const Key &k) {
        Node *n = anchor.next;
        for (;;) {
            if (n == (Node *) &anchor) {
                break;
            }
            if (n->Is(k) == 1) {
                return n;
            }
            n = n->next;
        }
        return 0;
    }
    void *vtable;
    Anchor anchor;
};

struct Texture {
    void *vtable;
    s32 prev;
    s32 next;
    void *vtable2;
    s32 refs;
    s32 unk_14;
    Name name;
    u8 unk_28[0x1C];
    void SetName(const Name &n) {
        name = n;
    }
};

extern "C" {
void *func_0204e3a0(s32);
void func_020101b4(void *, s32, s32);
s32 func_020653e4(s32, s32, s32);
void func_0204e454(void *);
void func_02064604(Reader *, File *, void *);
Texture *func_0204e330(s32);
extern M2C_UNK data_0209f7fc;
extern M2C_UNK data_0209fbb4;
extern M2C_UNK data_020a10b4;
extern M2C_UNK data_020a10e4;
extern M2C_UNK data_020a10f4;
extern M2C_UNK data_020a1124;

static inline s32 TexelSize(s32 format, u16 width, u16 height) {
    s32 size;
    switch (format) {
        case 0x9E:
            size = width * height * 2;
            break;
        case 0x9F:
            size = width * height / 4;
            break;
        case 0xA0:
            size = width * height / 2;
            break;
        case 0xA2:
            size = width * height;
            break;
        case 0xA3:
            size = width * height;
            break;
        case 0xA1:
            size = width * height;
            break;
        case 0xA4:
            break;
    }
    return size;
}

static inline s32 PaletteSize(s32 format) {
    s32 size;
    switch (format) {
        case 0x9E:
            size = 0;
            break;
        case 0x9F:
            size = 8;
            break;
        case 0xA0:
            size = 0x20;
            break;
        case 0xA2:
            size = 0x40;
            break;
        case 0xA3:
            size = 0x10;
            break;
        case 0xA1:
            size = 0x200;
            break;
        case 0xA4:
            break;
    }
    return size;
}

static inline void func_SetName(Name *d, const Name *s) {
    *d = *s;
}
static inline void func_SetName2(Texture *d, const Name *s) {
    d->name = *s;
}

static inline void Free(void *p) {
    if (p != 0) {
        func_0204e454(p);
    }
}

void *func_02064ee0(List *self, s32 id0, s32 id1, s32 width, s32 height, s32 format, Header *data) {
    Reader reader;
    Key key;
    File *file;
    Texture *tex;

    key.a = id0;
    key.b = id1;
    key.c = 0;
    if (self->Find(key) != 0) {
        return 0;
    }
    file = (File *) func_0204e3a0(0x40);
    if (file == 0) {
        return 0;
    }
    func_020101b4(file, 0, 0x40);
    file->magic    = 0x696D6758;
    file->size     = 0x40;
    file->owner    = 2;
    file->id0      = id0;
    file->id1      = id1;
    file->width    = width;
    file->height   = height;
    file->format   = format;
    file->dataSize = func_020653e4(format, (u16) width, (u16) height);
    if (data == 0) {
        data = (Header *) func_0204e3a0(file->dataSize);
        if (data == 0) {
            Free(file);
            return 0;
        }
        func_020101b4(data, 0, file->dataSize);
        file->owner = 0;
    } else {
        file->owner = 1;
    }
    if (format != 0x9E) {
        data->dataSize = TexelSize(format, width, height);
        data->colors   = PaletteSize(format);
        data->size     = 0x18;
    }
    func_02064604(&reader, file, data);
    tex = func_0204e330(0x44);
    if (tex != 0) {
        tex->vtable  = &data_0209f7fc;
        tex->prev    = 0;
        tex->next    = 0;
        tex->vtable2 = &data_0209fbb4;
        tex->refs    = 0;
        tex->vtable  = &data_020a10f4;
        tex->vtable2 = &data_020a1124;
        tex->unk_14  = 0;
        tex->vtable  = &data_020a10b4;
        tex->vtable2 = &data_020a10e4;
    }
    if (tex == 0) {
        Free(file);
        if (file->owner == 0) {
            Free(data);
        }
        return 0;
    }
    *(Name *) ((s32) tex + 0x18) = *(Name *) &reader;
    ((VC0 *) self)->add(tex);
    tex->refs++;
    return tex;
}
}
