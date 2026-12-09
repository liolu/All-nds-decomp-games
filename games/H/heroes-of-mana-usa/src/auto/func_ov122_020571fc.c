/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u32 on : 1;
    u32 pad : 2;
    u32 c : 8;
    u32 b : 8;
    u32 rest : 13;
    u32 w1;
} Ent;

typedef struct {
    Ent e[0xF1];
    u8 pad[5];
    volatile u8 cur;
} Base;

typedef struct {
    u32 lo : 8;
    u32 rest : 24;
    u32 w1;
} Tab;

typedef struct {
    u32 a;
    u32 b;
    s32 f8;
} Pos;

typedef struct {
    u8 d[0x60];
} Blk;

void func_ov122_0205372c(s32, s32, s32, s32, s32, Blk *);
void func_ov122_02053938(s32, s32, s32, s32, s32, Blk *);
void func_ov122_02055808(void);
void func_ov122_02056e88(s32);
extern Tab data_ov122_02061dac[];
extern Base data_ov122_02064020;
extern u8 data_ov122_02064080[6];
extern Blk data_ov122_02064088[];
extern Blk data_ov122_020642c8[];
extern Pos data_ov122_02065604;

void func_ov122_020571fc(s32 arg0, s32 arg1, s32 arg2) {
    s32 b;
    s32 c;
    s32 slot;
    Ent *e;

    slot = data_ov122_02064020.cur + arg0;
    e    = &data_ov122_02064020.e[slot];
    b    = e->b;
    c    = e->c;
    if (e->on == 0) {
        return;
    }
    if (b == data_ov122_02064080[slot % 6]) {
        return;
    }
    if (arg1 != 0) {
        func_ov122_02055808();
    }
    data_ov122_02064080[(data_ov122_02064020.cur + arg0) % 6] = b;
    func_ov122_02056e88((data_ov122_02064020.cur + arg0) % 6);
    slot                   = (data_ov122_02064020.cur + arg0) % 6;
    data_ov122_02065604.f8 = slot * 0x28 + 0x5CA;
    func_ov122_02053938(0, 0, data_ov122_02061dac[b - 0x32].lo, 0, arg2, &data_ov122_02064088[slot]);
    slot                   = (data_ov122_02064020.cur + arg0) % 6;
    data_ov122_02065604.f8 = slot * 0x28 + 0x6BA;
    func_ov122_0205372c(0, 0, c + 0x12C, 0, arg2, &data_ov122_020642c8[slot]);
}
