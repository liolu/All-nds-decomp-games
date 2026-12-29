/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s8 data_0211f6e0[];
extern s8 data_021374b0[0x1C];
extern s8 data_0211f6f0[];
extern s8 data_0211f6f4[];
extern s8 data_0211f6f8[];

typedef struct {
    void *unk0;
    s16 width;
    u8 unk6;
    u8 unk7;
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
    u16 base;
    s16 used;
    u16 map[0x400];
    u8 palette;
} Window;

typedef struct {
    s16 x;
    s16 y;
    s16 unk4;
    u16 unk6;
} Label;

extern Label data_0211f6c0[4];

void func_02085a6c(Window *, s32);
void func_02085a74(Window *, s32);
s32 func_02085a10(Window *, u16, s8 *, s32);

typedef struct {
    u32 frames;
    u32 unk4;
    u8 unk_08[0xE];
    u16 unk16;
} Record;

extern Record data_021374cc;

s32 func_02088520(void);
void func_02085b84(u8 *, u8 *, u8 *);
f32 func_02085ce0(void);
s32 func_021036d8(s8 *, u32, s8 *, ...);
u32 _ffixu(f32);

void func_02086030(Window *arg0) {
    u8 hours;
    u8 minutes;
    u8 seconds;
    s8 letter[2];
    s8 text[0x18];
    f32 score;
    s32 i;
    u8 blink;
    s32 x;
    s32 y;

    func_02085a74(arg0, 4);
    func_02085a6c(arg0, 16);
    arg0->used = 0;
    letter[1]  = 0;
    blink      = func_02088520() & 1;
    func_02085b84(&hours, &minutes, &seconds);
    func_021036d8(text, sizeof(text), data_0211f6e0, hours, minutes, seconds);
    x = data_0211f6c0[0].x + 10;
    y = data_0211f6c0[0].y;
    for (i = 0; i < 8; i++) {
        if (data_021374b0[i] != text[i]) {
            data_021374b0[i] = text[i];
            letter[0]        = text[i];
            func_02085a10(arg0, ((x + i * 2) << 8) | y, letter, 1);
        } else {
            arg0->used += 4;
        }
    }
    if (blink == 0) {
        func_021036d8(text, sizeof(text), data_0211f6f0, data_021374cc.unk16);
        {
            s32 x;
            s32 y;
            s32 i;
            x = data_0211f6c0[1].x + 20;
            y = data_0211f6c0[1].y;
            for (i = 0; i < 3; i++) {
                if (text[i] != data_021374b0[9 + i]) {
                    data_021374b0[9 + i] = text[i];
                    letter[0]            = text[i];
                    func_02085a10(arg0, ((x + i * 2) << 8) | y, letter, 1);
                } else {
                    arg0->used += 4;
                }
            }
        }
    } else {
        arg0->used += 12;
    }
    if (blink != 0) {
        func_021036d8(text, sizeof(text), data_0211f6f4, data_021374cc.unk4);
        {
            s32 x;
            s32 y;
            s32 i;
            x = data_0211f6c0[2].x + 12;
            y = data_0211f6c0[2].y;
            for (i = 0; i < 7; i++) {
                if (text[i] != data_021374b0[13 + i]) {
                    data_021374b0[13 + i] = text[i];
                    letter[0]             = text[i];
                    func_02085a10(arg0, ((x + i * 2) << 8) | y, letter, 1);
                } else {
                    arg0->used += 4;
                }
            }
        }
    } else {
        arg0->used += 28;
    }
    if (blink == 0) {
        score = func_02085ce0();
        func_021036d8(text, sizeof(text), data_0211f6f8, _ffixu(score), (u8) ((s32) (100.0f * score) % 100));
        {
            s32 x;
            s32 y;
            s32 i;
            x = data_0211f6c0[3].x + 16;
            y = data_0211f6c0[3].y;
            for (i = 0; i < 5; i++) {
                if (text[i] != data_021374b0[21 + i]) {
                    data_021374b0[21 + i] = text[i];
                    letter[0]             = text[i];
                    func_02085a10(arg0, ((x + i * 2) << 8) | y, letter, 1);
                } else {
                    arg0->used += 4;
                }
            }
        }
    } else {
        arg0->used += 20;
    }
    func_02085a74(arg0, 0);
}
