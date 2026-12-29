/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 state;
    u8 unk_01[0x24AD];
    u8 request;
    u8 restart : 1;
    u8 pad24af : 3;
    u8 fading : 1;
    u8 pad24af5 : 2;
    u8 linked : 1;
    u8 pad24b0[3];
    u8 angle;
    u8 pad24b4[3];
    u8 wait;
} Work;
typedef struct {
    u8 unk_00[0xA8];
    void (*handler)(void);
} System;
typedef struct {
    u8 unk_00[0x1D8];
    s32 sin;
    s32 cos;
} Render;
typedef struct {
    u8 unk_00[4];
    u8 active;
} Config;
typedef struct {
    u8 unk_00[0x223];
    u8 sequence;
} Sound;
typedef struct {
    u8 unk_00[0x300];
    u8 command;
    u8 sequence;
    u8 unk_302[0x400];
    u8 error;
    u8 unk_703;
    u8 linked;
} Net;

s32 func_020b79d4(s32);
void func_020984e0(void);
s32 func_020d8d34(s32);
void func_020d914c(void);
void func_02093b80(void);
extern Work *data_02137ed8;
extern Net data_0213caa0;
extern void (*data_021206b4[])(void);
extern const s16 data_02127bf4[];
extern Render data_0213b890;
extern Config data_0213ad48;
extern System data_0213b2b4;
extern Sound data_0213bb18;

void func_0209b2cc(void) {
    Work *work;

    data_02137ed8->restart = 0;
    data_02137ed8->linked  = data_0213caa0.linked;
    if (data_02137ed8->fading != 0) {
        if (data_02137ed8->wait != 0) {
            data_02137ed8->wait--;
        } else if (func_020b79d4(1) == 0) {
            data_02137ed8->fading = 0;
            data_02137ed8->wait   = 0;
        } else {
            data_02137ed8->wait = 4;
        }
    } else {
        data_021206b4[data_02137ed8->state]();
    }
    func_020984e0();
    work              = data_02137ed8;
    data_0213b890.sin = data_02127bf4[((s32) (182.04445f * (f32) (u32) work->angle) >> 4) * 2];

    data_0213b890.cos = data_02127bf4[(u32) (((s32) (182.04445f * (f32) (u32) work->angle) >> 4) * 2 + 1)];
    if (data_0213ad48.active != 0) {
        if (func_020d8d34(10) != 0) {
            data_0213ad48.active = 0;
            func_020d914c();
            return;
        }
        if (data_02137ed8->restart == 1 && data_0213caa0.error != 0) {
            func_020d914c();
            data_02137ed8->fading = 0;
            data_02137ed8->wait   = 0;
            data_0213b2b4.handler = func_02093b80;
        }
        if (data_0213caa0.command == 0) {
            if (data_02137ed8->request == 0) {
                data_02137ed8->request = 1;
            }
            data_0213caa0.sequence = data_0213bb18.sequence++;
            data_0213caa0.command  = data_02137ed8->request;
            data_02137ed8->request = 0;
        }
    }
}
