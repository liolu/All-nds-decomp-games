/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov001_020be800 */
#include "m2c.h"

typedef unsigned long size_t;

extern "C" {
void *func_0204e330(unsigned long size);
void func_0204e5a8(void *obj, s32 a);
void func_0202ce64(void (*fn)(void), s32 a);
void func_0202c0d8(void);
s32 func_0204e51c(void *obj, s32 a);
s32 func_0202c358(s32 a, s32 b);
void func_02033ea4(void *p);
s32 func_0203052c(s32 a, void *p);
void func_02066cc8(void *self, void *a, s32 b);
void func_02066c24(void);
extern int data_0209f7b0[];
extern s32 data_020b8a90;
extern int data_ov001_020bec80[];
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

struct Event {
    /* 0x00 */ void *vtable;
    /* 0x04 */ u8 unk_04[0x14 - 0x04];
    /* 0x14 */ s32 unk_14;
    /* 0x18 */ s32 unk_18;
    /* 0x1C */ u8 unk_1C;

    Event() {
        vtable = data_0209f7b0;
        unk_1C = 0;
        unk_14 = 0;
        unk_18 = data_020b8a90;
    }
};

struct Ent {
    /* 0x00 */ u8 unk_00[8];
    /* 0x08 */ u8 unk_08;
    /* 0x09 */ u8 unk_09[0xC - 9];
};

struct Ent2 {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ u16 unk_04;
    /* 0x06 */ u8 unk_06;
    /* 0x07 */ u8 unk_07;
};

struct Ctx {
    /* 0x000 */ u8 unk_000[0x1C];
    /* 0x01C */ Event *unk_1C;
    /* 0x020 */ Ent ents[8];
    /* 0x080 */ Ent2 ents2[16];
    /* 0x100 */ s32 unk_100;
    /* 0x104 */ s32 unk_104;
    /* 0x108 */ s32 unk_108;
    /* 0x10C */ s32 unk_10C;
    /* 0x110 */ u8 unk_110;
    /* 0x111 */ u8 unk_111;
};

extern "C" void func_ov001_020be800(Ctx *arg0) {
    Ent *e;
    s32 i;
    Ent2 *q;

    arg0->unk_1C = new Event;
    func_0204e5a8(arg0->unk_1C, 0x162E0);
    arg0->unk_10C = 0;
    func_0202ce64(func_02066c24, 0);
    func_0202c0d8();
    arg0->unk_108 = func_0202c358(func_0204e51c(arg0->unk_1C, 0x16260), 0x16260);
    func_02033ea4(&arg0->unk_10C);
    arg0->unk_104 = func_0203052c(arg0->unk_108, &arg0->unk_10C);
    e             = arg0->ents;
    for (i = 0; i < 8; i++, e++) {
        e->unk_08 = 0;
    }
    q = arg0->ents2;
    for (i = 0; i < 16; i++, q++) {
        q->unk_00 = 0;
        q->unk_04 = 0;
        q->unk_06 = 0;
        q->unk_07 = 0;
    }
    arg0->unk_100 = 0;
    arg0->unk_110 = 0;
    arg0->unk_111 = 0;
    func_02066cc8(arg0, data_ov001_020bec80, 1);
}
