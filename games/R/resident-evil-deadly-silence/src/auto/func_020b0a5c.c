/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xDC0];
    u8 cursor_x;
    u8 cursor_y;
    u8 unk_dc2;
    u8 text_length;
    u8 text[0x200];
    u8 unk_fc4[0x18];
} MenuData;

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02[0x1A];
    u8 unk_1c;
    u8 page;
    u8 selected;
    u8 unk_1f;
    u8 unk_20;
    u8 state;
    u8 unk_22[2];
    u8 unk_24;
    u8 unk_25;
    u16 timer;
    u8 unk_28[4];
    u32 flags;
    u8 unk_30[0x1C];
    MenuData *data;
    u8 unk_50[0x28];
    s32 unk_78;
} Menu;

extern Menu data_0213b890;

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02[8];
    u8 unk_0a;
    u8 unk_0b[0x9D];
    void (*callback)(void);
    u8 pad_ac[8];
    u8 state;
    u8 unk_b5;
    u8 timer;
    u8 pad_b7[0x11];
    void *buffer;
} System;

extern System data_0213b2b4;

typedef struct Task {
    u8 type;
    u8 next;
    u8 prev;
    u8 unk_03;
    u32 mask;
    u8 *pc;
} Task;

typedef struct Script {
    u8 *pc;
    u8 unk_04[0x4C];
    u8 **sp;
    s32 unk_54;
    void *unk_58;
    u8 unk_5c[0x18];
    u16 unk_74;
    u8 unk_76[0x1C6];
    u8 unk_23c;
    u8 unk_23d;
    u8 unk_23e;
    u8 unk_23f;
    s32 unk_240;
    u8 unk_244;
    u8 unk_245;
    u8 unk_246;
    u8 unk_247;
    u8 depth;
    u8 unk_249;
    u8 unk_24a;
    u8 unk_24b;
    u8 unk_24c[2];
    u8 unk_24e;
    u8 unk_24f;
    u16 unk_250;
    u16 unk_252;
    Task tasks[0x80];
    u8 pad_854[0x74];
    u8 unk_8c8;
} Script;

extern Script data_0213daa8;

static inline u32 GetVisibleWnd(void) {
    return (*(volatile u32 *) 0x4000000 & 0x1F00) >> 8;
}

static inline void SetVisibleWnd(u32 mask) {
    *(volatile u32 *) 0x4000000 = (*(volatile u32 *) 0x4000000 & ~0x1F00) | (mask << 8);
}

typedef struct {
    u8 unk_00[0x7A8];
    u8 unk_7a8;
} Work;

extern Work data_0214bcc0;

void func_02092bac(void);
void func_020af6f4(s32, s32, s32);
void func_020b65c4(void);
void func_020c46b4(s32);

void func_020b0a5c(void) {
    if (data_0213b890.data->unk_dc2 != 0) {
        data_0213b890.data->unk_dc2--;
    } else {
        SetVisibleWnd(GetVisibleWnd() & ~2);
        func_02092bac();
        func_020af6f4(2, 4, 0x60);
        data_0213b2b4.unk_01 = 1;
        func_020b65c4();
        data_0214bcc0.unk_7a8 = 0;
        data_0213daa8.unk_74  = 0xFFFF;
        func_020c46b4(0);
    }
}
