#include "m2c.h"

struct Loader {
    u8 pad_00[0x74];
};

struct Lz {
    u8 pad_00[0x10];
};

struct Slot {
    char name[0x20];
    u8 type;
    u8 palette;
    u8 priority;
    u8 unk_23;
    s16 id;
    u8 unk_26;
    u8 *unk_28;
    u8 *pixels;
    Loader *loader;
    s32 unk_34;
    s32 unk_38;
    void *work;
    u8 pad_40[8];
    u8 *buffer;
    u8 *buffer2;
};

struct Image {
    u8 pad_00[0x10];
    Slot slots[2][2];
};

extern "C" {
void func_02096668(Image *);
void func_020d25cc(char *, const char *);
u8 *func_02004f84(u32);
void *func_02004f44(u32);
void func_02004fc4(void *);
void func_020c54f4(void);
Loader *func_0209549c(Loader *);
void func_020955f4(Loader *, const char *, s32);
s32 func_020956a0(Loader *);
s32 func_020956cc(Loader *, s32);
s32 func_02095784(Loader *, s32);
s32 func_020957c8(Loader *, s32);
void func_02095728(Loader *, s32, void *);
s32 func_02095a18(Loader *, void *);
void func_0209594c(Loader *, s32);
Lz *func_ov000_01ffc0f4(Lz *);
void func_ov000_01ffc100(Lz *);
void func_ov000_01ffc114(Lz *, s32, s32);
s32 func_ov000_01ffc218(Lz *, s32);
s32 func_ov000_01ffc270(Lz *);
void func_0207ffd4(void *, s32, s16, s32, s32, s32);
void func_020803cc(void *, s32, s16, s32);
void func_02080180(void *, s32, s16, const char *, s32, s32);
extern u8 data_02100d78[];

void func_02095b84(Image *self, s32 screen, s32 plane, const char *name, u16 palette, u8 priority, s32 file) {
    Slot *slot;
    Loader *loader;

    func_02096668(self);
    slot = &self->slots[screen][plane - 2];
    if (name != 0) {
        func_020d25cc(slot->name, name);
    }
    slot->palette  = palette;
    slot->priority = priority;
    slot->unk_23   = 0;
    slot->id       = plane | (screen << 4);
    slot->unk_26   = 0;
    slot->unk_28   = 0;
    slot->pixels   = 0;
    slot->loader   = 0;
    slot->unk_34   = 0;
    slot->pixels   = func_02004f84(0xC000);
    if (slot->pixels == 0) {
        func_020c54f4();
    }
    slot->buffer = func_02004f84(0x18200);
    if (slot->buffer != 0) {
        slot->buffer2 = slot->buffer + 0xC100;
    }
    loader = (Loader *) func_02004f44(0x74);
    if (loader != 0) {
        loader = func_0209549c(loader);
    }
    slot->loader = loader;
    if (loader == 0) {
        func_020c54f4();
    }
    if (name != 0) {
        func_020955f4(loader, name, file);
        if (func_020956a0(loader) == 'MIML') {
            s32 data = func_020956cc(loader, 0);
            Lz *lz   = (Lz *) func_02004f44(0x10);

            if (lz != 0) {
                lz = func_ov000_01ffc0f4(lz);
            }
            func_ov000_01ffc114(lz, 0, data);
            while (func_ov000_01ffc218(lz, 0xC210) == 0) {
            }
            func_0207ffd4(data_02100d78, 5, slot->id, 0, func_ov000_01ffc270(lz), -1);
            func_02004fc4((void *) data);
            if (lz != 0) {
                func_ov000_01ffc100(lz);
                func_02004fc4(lz);
            }
            slot->type = 2;
            return;
        }
        if (func_020956a0(loader) == 'MIRL' || func_020956a0(loader) == 'MILZ') {
            slot->work = func_02004f44(0x4C0);
            func_02095728(loader, 0, slot->buffer);
            func_020803cc(data_02100d78, 5, slot->id, func_02095a18(loader, slot->buffer));
            slot->type = 3;
            return;
        }
        s32 height = func_02095784(loader, 0);
        func_02080180(data_02100d78, 5, slot->id, name, func_020957c8(loader, 0), height);
    } else {
        func_0209594c(loader, file);
        func_020803cc(data_02100d78, 5, slot->id, func_020956cc(loader, 0));
    }
    if (func_020956a0(loader) == 'MIMG') {
        slot->type = 0;
        return;
    }
    if (func_020956a0(loader) == 'MIMP') {
        slot->type = 1;
        return;
    }
    func_020c54f4();
}
}
