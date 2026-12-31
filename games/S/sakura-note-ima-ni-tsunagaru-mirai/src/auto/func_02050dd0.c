/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct { u32 a:8; u32 b8:1; u32 b9:1; u32 b10:1; } Flags;
typedef struct { u32 a:18; u32 b18:1; } Flags2;
typedef struct { u8 pad[0x1C]; Flags flags; } Obj1518;
typedef struct { u8 pad[0x364]; u8 on; u8 pad365[3]; s32 mode; } Obj1580;
typedef struct { u8 pad[0x14]; u16 color; } Obj0548;
typedef struct { u8 a; u8 b; } Pair;
typedef struct { Pair p[2]; } Quad;
s32 func_0202abf8(void *, s32);
void func_02076f98(void *);
void func_02076fd8(void *);
void func_02082d44(void *);
void func_02082d74(void *);
void func_02077950(void *, s32, s32);
void func_02055a98(void *, s32, s32);
void func_02055b8c(void *, s32, s32);
void func_02055c94(void *, s32, s32);
void func_020447f4(void *, s32);
void func_02042b80(void *, s32);
void func_0205462c(void *, u16, s32, s32, s32);
void func_02054980(void *);
void func_02054734(void *, s32, Quad *);
void func_0204247c(void *, s32);
void func_0202ae80(void *, s32);
extern Quad data_02092084;
extern Obj1580 data_020b1580;
extern Obj0548 data_021c0548;
extern u8 data_021c0648[];
extern s32 data_021c098c[];
extern void *data_021c1500;
extern Obj1518 data_021c1518;
extern Flags2 data_021c163c;
extern u8 data_021c28d8[];
extern u8 data_021c29a4[];

s32 func_02050dd0(void *self) {
    s32 type = func_0202abf8(self, 0);
    s32 a = func_0202abf8(self, 1);
    s32 b = func_0202abf8(self, 2);
    s32 result = 0;
    switch (type) {
    case 0:
        func_02076f98(data_021c28d8);
        break;
    case 1:
        func_02076fd8(data_021c28d8);
        break;
    case 2:
        switch (a) {
        default:
        case 0:
            data_020b1580.on = 1;
            data_020b1580.mode = 0;
            break;
        case 1:
            data_020b1580.on = 1;
            data_020b1580.mode = 1;
            break;
        case 2:
            data_020b1580.on = 1;
            data_020b1580.mode = 2;
            break;
        case 3:
            data_020b1580.on = 1;
            data_020b1580.mode = 3;
            break;
        }
        break;
    case 3:
        if (a == 1) {
            data_021c1518.flags.b8 = 0;
        } else {
            data_021c1518.flags.b8 = 1;
        }
        break;
    case 4:
        func_02082d44(data_021c29a4);
        break;
    case 5:
        func_02082d74(data_021c29a4);
        break;
    case 6:
        if (a < 0) {
            a = 0;
        } else if (a >= 0x20) {
            a = 0x1F;
        }
        data_021c0548.color = a | (a << 5) | (a << 10);
        break;
    case 7:
        data_021c0548.color = 0x7FFF;
        break;
    case 8:
        func_02077950(data_021c28d8, a, b);
        break;
    case 9:
        data_021c098c[a] = b;
        break;
    case 10:
        data_021c098c[a] = 0;
        break;
    case 11:
        func_02055a98(&data_021c1518, a, 0);
        break;
    case 12:
        func_02055b8c(&data_021c1518, a, b != 0);
        break;
    case 13:
        func_02055c94(&data_021c1518, a, b != 0);
        break;
    case 14:
        if (a == -1) {
            if (data_021c1518.flags.b10) result = 1;
        } else {
            data_021c1518.flags.b10 = 1;
        }
        break;
    case 15:
        func_020447f4(data_021c0648, 0);
        break;
    case 16:
        func_02042b80(data_021c0648, 0);
        break;
    case 17:
        func_0205462c(data_021c1500, a, -0x10, 0, b);
        break;
    case 18:
        func_02054980(data_021c1500);
        break;
    case 19:
        if (a == 0) {
            Quad q = data_02092084;
            func_02054734(data_021c1500, 4, &q);
        }
        break;
    case 20:
        data_021c163c.b18 = a;
        break;
    case 21:
        func_0204247c(data_021c0648, a);
        break;
    }
    func_0202ae80(self, result);
    return 1;
}
