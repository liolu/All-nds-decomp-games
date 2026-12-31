/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
    u8 rest[0x58];
} Sub;

typedef struct {
    u8 unk_000[0x900];
    s32 unk_900;
    s32 unk_904;
    s32 unk_908;
    s32 unk_90c;
    s32 unk_910;
    s32 unk_914;
    u16 unk_918;
    u16 unk_91a;
    s32 unk_91c;
    s32 unk_920;
    u16 unk_924;
    u16 unk_926;
    s32 unk_928;
    s32 unk_92c;
    u16 unk_930;
    u16 unk_932;
    u16 unk_934;
    u16 unk_936;
    s32 unk_938[3];
    u16 unk_944[3];
    u16 unk_94a;
    u8 chr[3][0x400];
    u8 map[3][0x200];
    u16 unk_1b4c[3];
    u8 unk_1b52[0x1c08 - 0x1b52];
    u8 bits[0x180];
    u8 unk_1d88[0x1d94 - 0x1d88];
    s32 unk_1d94;
    s32 unk_1d98;
    Sub sub;
    u8 unk_1dfc[4];
    Sub subs[3];
    s32 unk_1f20;
    s32 unk_1f24;
    u8 unk_1f28[4];
    u8 unk_1f2c;
} Obj;

void func_0200f3ac(void *, s32, s32);
void func_0203588c(Obj *, Sub *);
void func_02035f18(Obj *);

Obj *func_020342bc(Obj *o) {
    s32 i;

    o->unk_90c = 0;
    o->unk_910 = 0;
    o->unk_914 = 0;
    o->unk_932 = 0xFFFF;
    o->unk_918 = 0xFFFF;
    o->unk_920 = 0;
    o->unk_91c = 0;
    o->unk_924 = 0xFFFF;
    o->unk_934 = 0xFFFF;
    o->unk_92c = 0;
    o->unk_928 = 0;
    o->unk_930 = 0xFFFF;
    for (i = 0; i < 3; i++) {
        o->unk_938[i] = 0;
        o->unk_944[i] = 0xFFFF;
        func_0200f3ac(o->chr[i], 0, 0x400);
        func_0200f3ac(o->map[i], 0, 0x200);
        o->unk_1b4c[i] = 0;
    }
    func_0200f3ac(o->bits, 0, 0x180);
    o->unk_900 = 0;
    o->unk_904 = 0;
    o->unk_908 = 0;
    o->unk_1d94 = 0;
    o->unk_1d98 = 0;
    func_0203588c(o, &o->sub);
    for (i = 0; i < 3; i++) {
        func_0203588c(o, &o->subs[i]);
    }
    func_02035f18(o);
    o->unk_1f20 = 0;
    o->unk_1f24 = 1;
    o->unk_1f2c = 0;
    return o;
}
