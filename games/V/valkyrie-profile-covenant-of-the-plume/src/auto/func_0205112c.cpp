/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_0205112c */
#include "m2c.h"

extern "C" {
extern int data_0209fa88[];
extern void *data_020b8a98;
void *func_0204e330(unsigned long size);
void *func_0204e3a0(u32 size);
void func_0204e410(void *ptr);
void func_0204e454(void *ptr);
void *func_0204e51c(void *heap, u32 size);
void func_02028620(void *buffer, u32 count);
void func_02001c10(s32 banks);
void func_02001e60(s32 banks);
void func_02001980(s32 banks);
void func_02001d60(s32 banks);
void func_02001f0c(s32 banks);
void func_020020e4(s32 banks);
void func_020023c8(s32 banks);
void func_020024b8(s32 banks);
void func_02002320(s32 banks);
void func_02002438(s32 banks);
}

inline void *operator new(unsigned long size) {
    return func_0204e330(size);
}

struct Slot {
    /* 0x00 */ u32 key;
    /* 0x04 */ u32 unk_04;
    /* 0x08 */ u8 id;
    /* 0x09 */ u8 used;
};

/* Table of 64 texture slots placed after `base`. */
struct SlotTable {
    /* 0x00 */ void *vtable;
    /* 0x04 */ Slot *slots;
    /* 0x08 */ s32 base;
    /* 0x0C */ u32 count;
    /* 0x10 */ u8 used;

    SlotTable(s32 start) {
        vtable = data_0209fa88;
        slots  = 0;
        create(start, 0x40);
    }
    ~SlotTable();

    void release() {
        if (slots != 0) {
            func_0204e454(slots);
            slots = 0;
        }
    }
    void create(int start, u32 n) {
        release();
        base       = start;
        count      = n;
        slots      = (Slot *) func_0204e3a0(n * sizeof(Slot));
        Slot *slot = slots;
        for (u32 i = 0; i < n; i++, slot++) {
            slot->id   = i;
            slot->used = 0;
        }
    }
};

struct PaletteTable {
    /* 0x00 */ s32 extended;
    /* 0x04 */ s32 start;
    /* 0x08 */ s32 size;
    /* 0x0C */ u8 used[16];
    /* 0x1C */ s32 left;

    void init(s32 a, s32 b, s32 c) {
        extended = a;
        start    = b;
        size     = c;
        for (int i = 0; i < 16; i++) {
            used[i] = 0;
        }
        left = c;
    }
};

struct TextureHeap {
    u8 unk_00[0x18];
    /* 0x18 */ u8 ready : 1;
};

struct Config {
    s32 banks[10];
};

struct Manager {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ SlotTable *objTiles;
    /* 0x08 */ PaletteTable *objPalette;
    /* 0x0C */ PaletteTable *objExtPalette;
    /* 0x10 */ SlotTable *subTiles;
    /* 0x14 */ PaletteTable *subPalette;
    /* 0x18 */ PaletteTable *subExtPalette;
    /* 0x1C */ TextureHeap textures;
    /* 0x38 */ void *buffer;
    /* 0x3C */ u32 bufferCount;
    /* 0x40 */ s32 unk_40;
    /* 0x44 */ u8 ready;
};

extern "C" {
void func_02050f9c(TextureHeap *heap, s32 texture, s32 clear, s32 palette);
void func_0205112c(Manager *self, Config *config);
}

static inline s32 GetObjTiles(s32 banks) {
    switch (banks) {
        case 0x20:
        case 0x40:
            return 0x4000;
        case 0x60:
            return 0x8000;
        case 0x10:
            return 0x10000;
        case 0x30:
        case 0x50:
            return 0x14000;
        case 0x70:
            return 0x18000;
        case 1:
        case 2:
            return 0x20000;
        case 3:
            return 0x40000;
    }
    return 0;
}

static inline s32 GetObjExt(s32 banks) {
    switch (banks) {
        case 0x20:
        case 0x40:
            return 0x2000;
    }
    return 0;
}

static inline s32 GetTexture(s32 banks) {
    switch (banks) {
        case 1:
        case 2:
        case 4:
        case 8:
            return 0x20000;
        case 3:
        case 5:
        case 6:
        case 9:
        case 10:
        case 12:
            return 0x40000;
        case 7:
        case 11:
        case 13:
        case 14:
            return 0x60000;
        case 15:
            return 0x80000;
    }
    return 0;
}

static inline s32 GetTexPalette(s32 banks) {
    switch (banks) {
        case 0x20:
        case 0x40:
            return 0x4000;
        case 0x60:
            return 0x8000;
        case 0x10:
            return 0x10000;
        case 0x30:
            return 0x14000;
        case 0x70:
            return 0x18000;
    }
    return 0;
}

static inline s32 GetSubTiles(s32 banks) {
    switch (banks) {
        case 8:
            return 0x20000;
        case 0x100:
            return 0x4000;
    }
    return 0;
}

static inline s32 GetSubExt(s32 banks) {
    switch (banks) {
        case 0x100:
            return 0x2000;
    }
    return 0;
}

static inline SlotTable *NewSlots(s32 start) {
    return new SlotTable(start);
}

void func_0205112c(Manager *self, Config *config) {
    s32 objTiles;
    int objExt;
    s32 texture;
    s32 palette;
    s32 subTiles;
    if (self->ready) {
        return;
    }
    if (config->banks[0] != 0) {
        func_02001c10(config->banks[0]);
    }
    if (config->banks[1] != 0) {
        func_02001e60(config->banks[1]);
    }
    if (0 != config->banks[2]) {
        func_02001980(config->banks[2]);
    }
    if (config->banks[3] != 0) {
        func_02001d60(config->banks[3]);
    }
    if (config->banks[4] != 0) {
        func_02001f0c(config->banks[4]);
    }
    if (config->banks[5] != 0) {
        func_020020e4(config->banks[5]);
    }
    if (config->banks[6] != 0) {
        func_020023c8(config->banks[6]);
    }
    if (config->banks[7] != 0) {
        func_020024b8(config->banks[7]);
    }
    if (config->banks[8] != 0) {
        func_02002320(config->banks[8]);
    }
    if (config->banks[9] != 0) {
        func_02002438(config->banks[9]);
    }
    objTiles = GetObjTiles(config->banks[0]);
    objExt   = GetObjExt(config->banks[1]);
    texture  = GetTexture(config->banks[4]);
    palette  = GetTexPalette(config->banks[5]);
    subTiles = GetSubTiles(config->banks[6]);
    /* `config` is not read again: its variable now holds the size of the sub extended palettes */
    config = (Config *) GetSubExt(config->banks[7]);

    self->objTiles   = NewSlots(objTiles);
    self->objPalette = new PaletteTable;
    self->objPalette->init(0, 0, 0x200);
    self->objExtPalette = new PaletteTable;
    self->objExtPalette->init(1, 0, objExt);
    self->subTiles   = NewSlots(subTiles);
    self->subPalette = new PaletteTable;
    self->subPalette->init(0, 0, 0x200);
    self->subExtPalette = new PaletteTable;
    self->subExtPalette->init(1, 0, (s32) config);
    func_02050f9c(&self->textures, texture, 0, palette);
    if (self->buffer != 0) {
        func_0204e410(self->buffer);
        self->buffer = 0;
    }
    self->bufferCount = 0x40;
    self->buffer      = func_0204e51c(data_020b8a98, 0x400);
    func_02028620(self->buffer, self->bufferCount);
    self->ready = 1;
}
