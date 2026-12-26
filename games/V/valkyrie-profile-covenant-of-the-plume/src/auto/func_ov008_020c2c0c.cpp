/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov008_020c2c0c */
#include "m2c.h"

typedef unsigned long size_t;
typedef void (*ItemFunc)(void *item);

extern "C" {
void *func_0204e330(unsigned long size);
void func_ov008_020c79f4(void *self);
void func_0201f960(u8 *items, u32 count, u32 size, ItemFunc construct, ItemFunc destroy);
void func_ov008_020c2944(void *item);
void func_0204cdcc(void *item);
extern int data_ov008_020d314c;
extern int data_ov008_020d3770[];
extern int data_ov008_020d369c[];
extern int data_ov008_020d3710[];
extern u8 data_020bcc00[];
extern u8 data_020bbc00[];
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

struct Base {
    void *vtable;
    u8 pad_04[0x11 - 4];
    u8 unk_11;
    u8 pad_12[0x24 - 0x12];
    Base() {
        func_ov008_020c79f4(this);
    }
    ~Base();
};

struct MenuA : public Base {
    u8 unk_24;
    s8 unk_25;
    s8 unk_26;
    s8 unk_27;
    s32 unk_28;
    s32 unk_2C;
    s32 unk_30;
    u8 unk_34[0x10];
    s32 unk_44[3];
    s32 unk_50;
    s32 unk_54;
    s32 unk_58;
    s32 unk_5C;
    s32 unk_60;
    s32 unk_64;
    s32 unk_68;
    s32 unk_6C;
    s32 unk_70;
    s32 unk_74;
    u8 unk_78;
    u8 unk_79;
    u8 unk_7A;
    MenuA() {
        vtable = data_ov008_020d3770;
        unk_24 = 0;
        unk_25 = 2;
        unk_26 = -1;
        unk_27 = -1;
        unk_28 = 0;
        unk_2C = 0;
        unk_30 = 0;
        unk_50 = 0;
        unk_54 = 0;
        unk_58 = 0;
        unk_5C = 0;
        unk_60 = 0;
        unk_64 = 0;
        unk_68 = 0;
        unk_6C = 0;
        unk_70 = 0;
        unk_74 = 0;
        unk_78 = 0;
        unk_79 = 0;
        unk_7A = 0;
        for (u8 i = 0; i < 3; i++) {
            unk_44[i] = 0;
        }
        for (u8 i = 0; i < 0x10; i++) {
            unk_34[i] = 0;
        }
        unk_11 = 6;
    }
    ~MenuA();
};

struct MenuB : public Base {
    s32 unk_24;
    u8 unk_28;
    u8 pad_29[7];
    u8 unk_30[7 * 0x14];
    u8 unk_BC;
    u8 unk_BD;
    s32 unk_C0;
    s32 unk_C4;
    s32 unk_C8;
    s32 unk_CC;
    s32 unk_D0;
    s32 unk_D4;
    MenuB() {
        vtable = data_ov008_020d369c;
        unk_24 = 0;
        unk_28 = 0;
        func_0201f960(unk_30, 7, 0x14, func_ov008_020c2944, func_0204cdcc);
        unk_BC = 0;
        unk_BD = 0;
        unk_C0 = 0;
        unk_C4 = 0;
        unk_C8 = 0;
        unk_CC = 0;
        unk_D0 = 0;
        unk_D4 = 0;
        unk_11 = 4;
    }
    ~MenuB();
};

struct MenuC : public Base {
    s32 unk_24;
    s32 unk_28;
    MenuC() {
        vtable = data_ov008_020d3710;
        unk_24 = 0x640;
        unk_28 = 0;
    }
    ~MenuC();
};

struct Flags {
    u8 pad_00[0x14];
    u8 unk_14;
};

struct Self {
    u8 pad_00[0x14];
    s32 unk_14;
    s32 unk_18;
    s32 unk_1C;
    u8 pad_20[0x4C - 0x20];
    Flags *unk_4C;
    u8 pad_50[0x84 - 0x50];
    Base *unk_84;
};

extern "C" void func_ov008_020c2c0c(Self *self) {
    s32 state;

    switch (data_020bcc00[0x9FB]) {
        case 0:
            self->unk_4C->unk_14 |= 1;
            state = 0;
            break;
        case 1:
            state = 10;
            break;
        case 4:
            data_ov008_020d314c = 0;
            self->unk_84        = new MenuA;
            state               = 13;
            break;
        case 3:
            state = 12;
            break;
        case 5:
            self->unk_84 = new MenuB;
            state        = 14;
            break;
        case 2:
            self->unk_84 = new MenuC;
            state        = 15;
            break;
        case 7:
            state = 16;
            break;
        case 8:
            state = (s32) data_020bbc00[0xDD5] > 0 ? 18 : 17;
            break;
    }
    self->unk_18 = self->unk_14;
    self->unk_14 = state;
    self->unk_1C = 0;
}
