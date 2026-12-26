/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Ref {
    virtual ~Ref();
    s32 count;
};

struct Item {
    u8 unk_00[0x3C];
    u8 id;
};

struct Entry {
    Item *item;
    s32 first;
    s32 second;

    u8 Id() {
        return item != 0 ? item->id : 0xFF;
    }
};

struct Buf {
    u8 unk_00[0xA4];
};

extern "C" {
void func_02059bb8(void *self);
void func_0204e454(void *ptr);
void func_020101b4(void *dst, s32 value, u32 size);
}

struct Self {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void SetSecond(u8 id, s32 value);
    virtual void v4();
    virtual void SetFirst(u8 id, s32 value);

    u8 unk_04[4];
    u32 count;
    s32 unk_0C;
    Entry *entries;
    Buf bufs[3];
    u8 unk_200[8];
    s32 unk_208;
    Ref *ref;
    u8 unk_210[4];
    s32 state;
};

extern "C" void func_0205a404(Self *self) {
    if (self->state >= 2) {
        func_02059bb8(self);
    }
    if (self->ref != 0) {
        Ref *p = self->ref;
        if (--p->count == 0) {
            delete p;
        }
        self->ref = 0;
    }
    self->unk_208 = 0;
    if (*(void **) &self->bufs[2] != 0) {
        func_0204e454(*(void **) &self->bufs[2]);
    }
    func_020101b4(&self->bufs[2], 0, sizeof(Buf));
    func_020101b4(&self->bufs[1], 0, sizeof(Buf));
    func_020101b4(&self->bufs[0], 0, sizeof(Buf));
    if (self->entries != 0) {
        for (u32 i = 0; i < self->count; i++) {
            self->SetFirst(self->entries[i].Id(), self->entries[i].first);
            self->SetSecond(self->entries[i].Id(), self->entries[i].second);
        }
        func_0204e454(self->entries);
        self->entries = 0;
    }
    self->count  = 0;
    self->unk_0C = 0;
    self->state  = 0;
}
