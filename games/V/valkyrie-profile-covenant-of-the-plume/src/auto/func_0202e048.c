/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u16 unk_02;
    u32 unk_04;
    u32 unk_08;
    u32 unk_0C;
    u16 unk_10;
    u16 unk_12;
    u32 unk_14;
} Header;

typedef struct {
    u32 magic;
    u32 size;
} Chunk;

typedef struct {
    u8 unk_00[0xA];
    u16 unk_0A;
    u8 unk_0C[0xC];
} Entry;

typedef struct {
    s32 id;
    s32 value;
} Slot;

typedef struct {
    /* 0x00 */ void *heap;
    /* 0x04 */ u8 *data;
    /* 0x08 */ u32 size;
    /* 0x0C */ u8 *unk_0C;
    /* 0x10 */ u8 *unk_10;
    /* 0x14 */ u8 *unk_14;
    /* 0x18 */ u8 *unk_18;
    /* 0x1C */ u16 count;
    /* 0x1E */ u16 unk_1E;
    /* 0x20 */ u32 unk_20;
    /* 0x24 */ Entry *entries;
    /* 0x28 */ Slot slots[4];
} Obj;

void *func_0202c1c4();
void func_0202cf18();
void func_0202ce80();
void func_020101b4();
s32 func_0202df18();
s32 func_0202df6c();
void func_0202e274();
s32 func_0202e384();
u16 func_0202e7d0();
extern const char data_020973ec[];
extern const char data_020973f4[];
extern const char data_02097400[];
extern const char data_02097434[];
extern const char data_0209744c[];
extern const char data_02097454[];

Obj *func_0202e048(void *heap, const u8 *buf, u32 size) {
    Chunk chunk;
    Header header;
    Obj *self;
    const u8 *src;
    u32 i;

    self = func_0202c1c4(heap, sizeof(Obj), data_020973ec, 0x10);
    if (self == 0) {
        func_0202cf18(0, data_020973f4, -3);
        return 0;
    }
    func_020101b4(self, 0, sizeof(Obj));
    self->heap = heap;
    src        = buf + func_0202df18(buf, &chunk);
    if (chunk.magic != 0x40555446) {
        func_0202ce80(0, data_02097400);
        func_0202e274(self);
        return 0;
    }
    if (chunk.size + 8 > size) {
        func_0202ce80(0, data_02097434);
        func_0202e274(self);
        return 0;
    }
    self->data = (u8 *) src;
    self->size = chunk.size;
    src += func_0202df6c(src, &header);
    self->unk_0C  = self->data + header.unk_04;
    self->unk_10  = self->data + header.unk_08;
    self->unk_14  = self->data + header.unk_02;
    self->unk_18  = self->unk_0C + header.unk_0C;
    self->count   = header.unk_10;
    self->unk_1E  = header.unk_12;
    self->unk_20  = header.unk_14;
    self->entries = func_0202c1c4(heap, self->count * sizeof(Entry), data_0209744c, 0x10);
    if (self->entries == 0) {
        func_0202cf18(0, data_02097454, -3);
        func_0202e274(self);
        return 0;
    }
    for (i = 0; i < self->count; i++) {
        src += func_0202e384(self, src, &self->entries[i]);
        self->entries[i].unk_0A = func_0202e7d0(self, i);
    }
    for (i = 0; i < 4; i++) {
        self->slots[i].id    = -1;
        self->slots[i].value = 0;
    }
    return self;
}
