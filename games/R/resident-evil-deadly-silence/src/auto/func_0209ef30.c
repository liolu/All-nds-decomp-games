/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 state;
    u8 unk_01[7];
    void (*onDraw)(void);
    void (*onUpdate)(void);
    u8 pad10[0x2F4B];
    u8 f2f5b;
    u8 pad2f5c[4];
    u8 restart : 1;
    u8 draw : 1;
    u8 update : 1;
    u8 pad60 : 5;
    u8 pad61 : 5;
    u8 connected : 1;
} Work;
typedef struct {
    u8 unk_00[0xA8];
    void (*handler)(void);
    u8 padac[0xC];
    Work *work;
} System;

void func_020d914c(void);
void func_02093b80(void);
extern System data_0213b2b4;
extern void (*data_02120a68[])(void);
extern u8 data_0213caa0[];

void func_0209ef30(void) {
    data_0213b2b4.work->restart = 0;
    data_02120a68[data_0213b2b4.work->state]();
    if (data_0213b2b4.work->restart == 1 && data_0213caa0[0x702] != 0) {
        func_020d914c();
        data_0213b2b4.work->connected = 0;
        data_0213b2b4.work->f2f5b     = 0;
        data_0213b2b4.handler         = func_02093b80;
    }
    if (data_0213b2b4.work->update == 1) {
        data_0213b2b4.work->onUpdate();
    }
    if (data_0213b2b4.work->draw == 1) {
        data_0213b2b4.work->onDraw();
    }
}
