/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_0213bce4[];

typedef struct {
    s32 f0;
    u8 unk_04[0x398];
    u8 screen[0x20B8];
    const void *table;
    u8 unk_2458[0x30];
    u8 save[0xC];
    u8 unk_2494[0x1F];
    u8 angle;
} Work;
typedef struct {
    u8 unk_00[0x4C];
    Work *work;
} Render;
typedef struct {
    u8 unk_00;
    u8 f1;
} System;
typedef struct {
    u8 unk_00[0x1C8];
    u8 bit0 : 1;
    u8 clear : 1;
} Sound;
typedef struct {
    u8 unk_00[0x20];
    u8 f20;
    u8 unk_21[7];
    s16 f28;
} Fade;

void func_020c3c0c(void *, s32, s32, s32);
void func_021060a4(u32, void *, u32);
void func_021060b8(void *, void *, u32);
void func_0206fcf8(s32, s32, s32, s32);
void func_020c4798(s32);
void func_020b8374(void);
void func_020b842c(s32, s32);
void func_020b7e4c(s32, s32);
void func_0209f5a8(void *, s32, s32);
extern u8 data_0213b8ac[];
extern Sound data_0213bb18;
extern Render data_0213b890;
extern Work *data_02137ed8;
extern System data_0213b2b4;
extern Fade data_0213af7c;
extern const u8 data_02120770[];

static inline void Clear32(void *dest, u32 size) {
    volatile u32 value = 0;
    func_021060a4(value, dest, size);
}

void func_0209b544(void) {
    Work *work;

    func_020c3c0c(data_0213b8ac, 0, 0, 0x2510);
    data_0213b2b4.f1 = 1;
    data_02137ed8    = data_0213b890.work;
    if (data_0213bb18.clear) {
        Clear32(data_0213bce4, 0xC);
    }
    func_021060b8(data_0213bce4, data_02137ed8->save, 0xC);
    func_0206fcf8(4, 1, 1, 0x80);
    func_020c4798(1);
    data_02137ed8->f0 = 0;
    func_020b8374();
    func_020b842c(6, 0xBF);
    data_0213af7c.f20 = 3;
    data_0213af7c.f28 = 0;
    func_020b7e4c(0, 6);
    data_02137ed8->angle = 14;
    data_02137ed8->table = data_02120770;
    func_0209f5a8(data_02137ed8->screen, 0, 2);
}
