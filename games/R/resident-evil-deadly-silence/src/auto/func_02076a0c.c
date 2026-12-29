/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 flags;
    u8 refs;
    u16 id;
    void *data;
    s32 unk8;
    s32 unkC;
    s32 key;
} Slot;

static inline s32 IsLoaded(Slot *slot) {
    if (slot->refs == 0 || (slot->flags & 0xC0) == 0x80) {
        return 0;
    }
    return 1;
}

typedef struct {
    u8 unk_00[0xC];
    u32 size;
} Loader;

typedef struct {
    u8 unk_00[0xE];
    u8 direct;
} Game;

void *func_020700d8(s32, u8);
void func_02070438(void *);
void func_02076474(Slot *, void *, s32, u32);
s32 func_0207a05c(s32, s32);
void func_0210224c(void);
void func_021022a4(void *, s32, u32);
void func_02102318(void);
void func_021046d4(void *, u32);
extern Slot data_0213c08c[];
extern Loader data_0213ad74;
extern s32 (*data_021368d4)(u32, s32, s32);
extern Game data_02143cc0;

s32 func_02076a0c(u16 id) {
    s32 index = func_0207a05c(4, id);
    Slot *slot;
    void *data;
    s32 key;

    if (index == 0) {
        return 0;
    }
    slot = &data_0213c08c[index];
    switch (IsLoaded(slot)) {
        case 0:
            if (slot->flags & 0x80) {
                slot->flags |= 0x40;
            }
            data       = func_020700d8(0, id);
            slot->id   = id;
            slot->data = 0;
            slot->refs = 0;
            key        = data_021368d4(data_0213ad74.size, 0, 0);
            slot->key  = key;
            func_021046d4(data, data_0213ad74.size);
            if (data_02143cc0.direct != 0) {
                func_02102318();
                func_021022a4(data, (key & 0xFFFF) << 3, data_0213ad74.size);
                func_0210224c();
                func_02070438(data);
                slot->flags |= 0x20;
            } else {
                slot->data = data;
                func_02076474(slot, data, (key & 0xFFFF) << 3, data_0213ad74.size);
            }
            break;
        case 1:
            break;
    }
    slot->refs++;
    return index;
}
