/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct { u32 centered : 1; u32 pad1 : 8; u32 right : 1; u32 pad10 : 22; } Flags1;
typedef struct { u32 pad0 : 8; u32 kind : 4; u32 pad12 : 2; u32 extra : 2; u32 pad16 : 16; } Flags2;
typedef struct { Flags1 a; Flags2 b; } WinFlags;
typedef struct { s32 lo; s32 hi; } Pair;

typedef struct {
    u8 pad0[0x1C];
    s32 unk1C;
    u8 pad20[4];
    s32 unk24;
    u8 pad28[4];
    WinFlags flags;
    u16 unk34;
    u8 pad36[2];
    s32 unk38;
    s8 unk3C[4];
    s32 unk40[5];
    u8 pad54[0x1C];
    s32 unk70;
    u8 pad74[4];
    s32 unk78;
    s32 unk7C;
    u16 unk80;
    u8 pad82[0x19A];
    s32 unk21C;
    Pair unk220;
} Win;

typedef struct { u8 pad0[0x32]; u16 unk32; u16 unk34; } Glob;

s32 func_0203742c(Win *, s32, s32, s8 *);
s32 func_02037538(Win *, s32, s32, s32);
s32 func_020374c4(Win *, s32, s32);
s32 func_0203764c(Win *, s32, s32, s32, s32, s32);
void func_01ffebac(void *, s32);
void func_02034b5c(void *, s32);
void func_02038ffc(Win *, s32);
void func_02039444(Win *, s32);
s32 func_020347cc(void *, s32);
extern u8 data_020af480[];
extern u8 data_021ba59c[];
extern Glob data_021bae9c;

void func_02039998(Win *win, u16 id, s32 arg2, s32 sub, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, Pair pos, WinFlags flags) {
    s32 i;
    s32 name;
    s32 text;
    s32 num;
    s32 id2 = id;

    win->unk34 = id2;
    win->unk38 = arg2;
    for (i = 0; i < 5; i++) {
        win->unk40[i] = 1;
    }
    if (sub == -1) {
        sub = -1;
    } else if (sub & 0x80000000) {
        sub &= ~0x80000000;
        id2 = data_021bae9c.unk32;
    } else {
        win->unk40[1] = 0;
        id2 = data_021bae9c.unk34;
    }
    name = func_0203742c(win, win->unk34, arg2, win->unk3C);
    text = func_02037538(win, arg4, 8, 0);
    num = 0;
    if (sub >= 0) {
        num = func_020374c4(win, id2, sub);
    }
    win->unk1C = func_0203764c(win, name, num, text, 0, arg5);
    if (num != 0) {
        func_01ffebac(data_020af480, num);
    }
    if (text != 0) {
        func_01ffebac(data_020af480, text);
    }
    if (name != 0) {
        func_01ffebac(data_020af480, name);
    }
    win->flags = flags;
    win->unk220 = pos;
    win->unk21C = arg9;
    if (win->flags.a.centered) {
        win->unk24 = 2;
    } else if (win->flags.a.right) {
        win->unk24 = 0;
    } else {
        win->unk24 = 1;
    }
    switch (win->unk3C[3] & 3) {
    case 0:
        break;
    case 1:
        func_02034b5c(data_021ba59c, 0x35C);
        win->unk40[0] = 0;
        break;
    case 2:
    case 3:
        break;
    }
    win->unk78 = arg6;
    win->unk7C = arg7;
    win->unk80 = 0;
    func_02038ffc(win, arg8);
    switch (win->flags.b.kind) {
    case 1:
    case 4:
        func_02039444(win, 1);
        break;
    case 2:
        if (win->flags.b.extra == 0) {
            win->unk220.hi = 0x1A;
        } else {
            win->unk220.hi = func_020347cc(data_021ba59c, 0x1A);
        }
        break;
    case 3:
        if (win->flags.b.extra == 0) {
            win->unk220.hi = 0xA0;
        } else {
            win->unk220.hi = func_020347cc(data_021ba59c, 0xA0);
        }
        break;
    case 0:
    default:
        if (win->flags.b.extra != 0) {
            win->unk220.hi = func_020347cc(data_021ba59c, 0xA0);
        }
        break;
    }
    win->unk70 = 1;
}
