/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u32 lo : 2;
    u32 c : 10;
    u32 b : 10;
    u32 a : 10;
} WA;

typedef struct {
    u32 x : 14;
    u32 y : 14;
    u32 top : 4;
} WB;

typedef struct {
    u32 x : 14;
    u32 y : 8;
    u32 top : 10;
} WC;

typedef struct {
    WA w0;
    u32 time;
    u32 w8;
    WB wc;
    WC w10;
} Rec;

typedef struct {
    u8 b[12];
} Byt;

typedef struct {
    u8 pad[0xC];
    s32 f0c;
} Ctl;

typedef struct {
    u8 pad[0x14];
    s16 idx;
} Sel;

extern s32 data_ov117_020f23e0[];
extern Sel data_ov117_020f0f00;
extern Rec *data_ov117_020f0ee4;
extern Byt *data_ov117_020f0ee0;

void func_ov117_020e7348(s32 a, s32 b, u32 c, u32 d, u32 e, s32 f);
void func_ov117_020ecdbc(u32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);
void func_ov117_020e740c(s32 a, s32 b, s32 c, s32 d, s32 e);

void func_ov117_020e754c(s32 arg0, s32 arg1) {
    u32 t;
    u32 h;
    u32 m;
    u32 sc;

    (*(Ctl *) data_ov117_020f23e0).f0c = 0x6C0;
    t                                  = (data_ov117_020f0ee4 + data_ov117_020f0f00.idx)->time;
    h                                  = t / 3600;
    sc                                 = t / 60 % 60;
    m                                  = h % 60;
    func_ov117_020e7348(0x10, arg0 + 6, h / 60, m, sc, arg1);
    func_ov117_020ecdbc(data_ov117_020f0ee4[data_ov117_020f0f00.idx].w0.a, 0x15, arg0 + 9, 3, 1, arg1, 0x380);
    func_ov117_020ecdbc(data_ov117_020f0ee4[data_ov117_020f0f00.idx].w0.b, 0x15, arg0 + 0xC, 3, 1, arg1, 0x380);
    func_ov117_020ecdbc(data_ov117_020f0ee4[data_ov117_020f0f00.idx].w0.c, 0x15, arg0 + 0xF, 3, 1, arg1, 0x380);
    func_ov117_020ecdbc(data_ov117_020f0ee4[data_ov117_020f0f00.idx].wc.y, 0x14, arg0 + 0x12, 4, 1, arg1, 0x380);
    func_ov117_020ecdbc(data_ov117_020f0ee4[data_ov117_020f0f00.idx].wc.x, 0x14, arg0 + 0x15, 4, 1, arg1, 0x380);
    func_ov117_020ecdbc(data_ov117_020f0ee4[data_ov117_020f0f00.idx].w10.y, 0x15, arg0 + 0x18, 3, 1, arg1, 0x380);
    func_ov117_020ecdbc(data_ov117_020f0ee4[data_ov117_020f0f00.idx].w10.x, 0x14, arg0 + 0x1B, 4, 1, arg1, 0x380);
    func_ov117_020e740c(0x19, arg0 + 6, data_ov117_020f0ee0[data_ov117_020f0f00.idx].b[0], 0, arg1);
    func_ov117_020e740c(0x19, arg0 + 9, data_ov117_020f0ee0[data_ov117_020f0f00.idx].b[4], 0, arg1);
    func_ov117_020e740c(0x19, arg0 + 0xC, data_ov117_020f0ee0[data_ov117_020f0f00.idx].b[1], 0, arg1);
    func_ov117_020e740c(0x19, arg0 + 0xF, data_ov117_020f0ee0[data_ov117_020f0f00.idx].b[6], 0, arg1);
    func_ov117_020e740c(0x19, arg0 + 0x12, data_ov117_020f0ee0[data_ov117_020f0f00.idx].b[5], 0, arg1);
    func_ov117_020e740c(0x19, arg0 + 0x15, data_ov117_020f0ee0[data_ov117_020f0f00.idx].b[2], 0, arg1);
    func_ov117_020e740c(0x19, arg0 + 0x18, data_ov117_020f0ee0[data_ov117_020f0f00.idx].b[3], 0, arg1);
    func_ov117_020e740c(0x19, arg0 + 0x1B, data_ov117_020f0ee0[data_ov117_020f0f00.idx].b[8], 0, arg1);
}
