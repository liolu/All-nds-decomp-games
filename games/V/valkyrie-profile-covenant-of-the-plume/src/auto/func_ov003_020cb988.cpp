/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov003_020cb988 */
#include "m2c.h"

typedef unsigned long size_t;
extern "C" {
extern "C" void *func_0204e330(unsigned long size);
extern "C" extern int data_ov003_020d8974[];
extern "C" void func_0207d448(void *self);
extern "C" void func_0207f318(void *self);
}
inline void *operator new(size_t size) {
    return func_0204e330(size);
}

struct List {
    void *vtable;
    u8 unk_04[0x16];
    u8 unk_1A;
    u8 unk_1B;
    u8 unk_1C;
    u8 unk_1D[0x1D];
    s16 unk_3A;
    s16 unk_3C;
    u8 unk_3E[0xE];
    List() {
        func_0207f318(this);
    }
    ~List();
};

struct Frame_Base {
    void *vtable;
    u8 unk_04[0x16];
    u8 unk_1A;
    u8 unk_1B;
    u8 unk_1C;
    u8 unk_1D[3];
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
    s32 unk_2C;
    u8 unk_30[0x2C];
    Frame_Base() {
        func_0207d448(this);
    }
    ~Frame_Base();
};

struct Frame : public Frame_Base {
    Frame() {
        vtable = data_ov003_020d8974;
        unk_2C = 0;
        unk_28 = 0;
        unk_24 = 0;
        unk_20 = 0;
    }
    ~Frame();
};

typedef struct {
    u8 unk_00[0x149];
    u8 unk_149;
} Battle;

typedef struct {
    u8 unk_00[0xA60];
    Battle *battle;
} Global;

typedef struct {
    u8 unk_00[0x3C];
    Frame *frame;
    List *lists[5];
    int unk_54;
    int unk_58;
    int unk_5C;
    int unk_60;
    int unk_64;
    u8 unk_68;
    u8 unk_69;
    u16 unk_6A;
    u8 unk_6C[5];
    u8 unk_71;
    u8 unk_72;
} Window;

extern "C" int func_0207d6d8(void *window, int x, int y, int z, int w, int h);
extern "C" int func_0207d714(void *window, void *child);
extern "C" int func_ov003_020cb4f0(Frame *frame);
extern "C" int func_0207ee34(List *list, int id, int x, int y, int w);
extern "C" extern Global data_020bcc00;

extern "C" void func_ov003_020cb988(Window *self) {
    Frame *frame;

    func_0207d6d8(self, 0, 0, 3, 0x11, 0x12);
    frame       = new Frame;
    self->frame = frame;
    func_0207d714(self, frame);
    func_ov003_020cb4f0(frame);
    frame->unk_1C = 0;
    frame->unk_1A = 1;
    {
        int y;
        int i;
        for (i = 0, y = 4; i < 5; i++, y += 2) {
            List *list;

            list           = new List;
            self->lists[i] = list;
            func_0207d714(self, list);
            func_0207ee34(list, 2, y, 0xD, 2);
            list->unk_3C = 2;
            list->unk_1C = 0;
            list->unk_1A = 1;
        }
    }
    self->unk_68 = data_020bcc00.battle->unk_149;
    self->unk_71 = self->unk_72 = 0;
    self->unk_54                = 0;
    self->unk_5C                = 1;
    self->unk_64                = 0;
    self->unk_6A                = 0;
}
