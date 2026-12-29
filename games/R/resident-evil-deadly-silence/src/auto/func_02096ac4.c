/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    union {
        s32 w;
        u8 b;
    } step;
    s32 f4;
    void (*callback)(void);
    u8 padC[0x2e3c];
    u8 work[0x60];
    u8 pad2ea8[0xb0];
    u16 f2f58;
    u8 f2f5a;
    u8 delay;
    u8 pad2f5c[2];
    u8 f2f5e;
    u8 pad2f5f;
    u8 bit0 : 1;
    u8 bit1 : 1;
    u8 bit2 : 1;
    u8 bit3 : 1;
    u8 bit4 : 1;
    u8 bit5 : 1;
    u8 bits6 : 2;
    u8 g0 : 5;
    u8 g5 : 1;
    u8 g6 : 2;
    u8 pad2f62[10];
    u8 name[0x14];
    u8 pad2f80[8];
    u8 f2f88;
} Menu;

typedef struct {
    u8 unk_00[0xa8];
    void (*callback)(void);
    u8 padAc[0xc];
    Menu *menu;
} Main;

typedef struct {
    u8 unk_00[0x300];
    u8 f300;
    u8 unk_301[0x3fd];
    u8 f6fe;
    u8 unk_6ff[2];
    u8 f701;
    u8 f702;
    u8 unk_703[4];
    u8 f707;
} Link;

extern Main data_0213b2b4;
extern Link data_0213caa0;

extern void (*const data_02120474[])(void);

void func_020d914c(void);
void func_02093b80(void);

void func_02096ac4(void) {
    data_0213b2b4.menu->bit0 = 0;
    if (data_0213b2b4.menu->g5) {
        if (data_0213b2b4.menu->delay != 0) {
            data_0213b2b4.menu->delay--;
        } else {
            data_0213b2b4.menu->g5    = 0;
            data_0213b2b4.menu->delay = 0;
        }
    } else {
        data_02120474[data_0213b2b4.menu->step.b]();
    }
    if (data_0213b2b4.menu->bit0 == 1 && data_0213caa0.f702 != 0) {
        func_020d914c();
        data_0213b2b4.menu->g5    = 0;
        data_0213b2b4.menu->delay = 0;
        data_0213b2b4.callback    = func_02093b80;
    }
    if (data_0213b2b4.menu->bit1 == 1) {
        data_0213b2b4.menu->callback();
    }
}
