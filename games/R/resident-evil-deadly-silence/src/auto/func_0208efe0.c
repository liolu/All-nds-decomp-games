/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_0211ff84[];

typedef struct {
    s8 text[0x20];
    u16 message;
    u8 x;
    u8 y;
    u8 font;
    u8 height;
    u8 color;
    u8 style;
} Text;

typedef struct {
    u16 message;
    u8 x;
    u8 y;
    u8 font;
    u8 height;
    u8 color;
    u8 style;
} TextInit;

typedef struct {
    u8 flags;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 row;
    u8 column;
    u8 state;
    u8 timer;
    u8 unk9;
    s16 unkA;
    u32 unkC;
    u8 unk_10[0x20];
    void *window;
} Work;

typedef struct {
    u8 unk_00[0x14];
    s32 rank;
} Result;

typedef struct {
    u8 unk_00[8];
    u16 touch;
} Touch;

s32 func_0208ea6c(void *, u8);
void func_0208ea20(Work *, s32, u8, s32, s32, s32, s32);
void func_0208eefc(void *, Text *);
void func_02085a84(void *, u8);
void func_02090838(u32);
void func_020b8324(s32);
extern TextInit data_0211ff98[];
extern Work *data_02137894;
extern Result data_021378a0;
extern Text data_021378b8[][3];
extern u16 data_0213ad3c;
extern Touch data_0213ae4c;

void func_0208efe0(void) {
    void *window = data_02137894->window;
    u8 rank      = data_021378a0.rank;
    Text text;

    switch (data_02137894->state) {
        case 0:
            text.message = data_0211ff98[0].message;
            text.x       = data_0211ff98[0].x;
            text.y       = data_0211ff98[0].y;
            text.font    = data_0211ff98[0].font;
            text.height  = data_0211ff98[0].height;
            text.style   = data_0211ff98[0].style;
            text.color   = data_0211ff98[0].color;
            func_0208eefc(window, &text);
            text.message = data_0211ff98[1].message;
            text.x       = data_0211ff98[1].x;
            text.y       = data_0211ff98[1].y;
            text.font    = data_0211ff98[1].font;
            text.height  = data_0211ff98[1].height;
            text.style   = data_0211ff98[1].style;
            text.color   = data_0211ff98[1].color;
            func_0208eefc(window, &text);
            func_02085a84(window, 0);
            data_02137894->state++;
        case 1:
            if ((data_0213ad3c & 0x30) || data_0213ae4c.touch == 1) {
                data_02137894->flags |= 1;
            } else {
                data_02137894->flags &= ~1;
            }
            if (data_02137894->timer > (u8) ((data_02137894->flags & 1) ? 4 : 10)) {
                if (data_02137894->column == 2) {
                    if (func_0208ea6c(window, data_02137894->row) != 0) {
                        data_02137894->timer  = 0;
                        data_02137894->column = 0;
                        data_02137894->row++;
                        if (data_02137894->row == 5) {
                            data_02137894->state++;
                        }
                    }
                } else {
                    if (data_021378b8[data_02137894->row][data_02137894->column].message != 0xFFFF ||
                        data_021378b8[data_02137894->row][data_02137894->column].text[0] != 0) {
                        data_02137894->timer = 0;
                        func_0208eefc(window, &data_021378b8[data_02137894->row][data_02137894->column]);
                        func_020b8324(0x86);
                    }
                    data_02137894->column++;
                }
            } else {
                data_02137894->timer++;
            }
            break;
        case 2:
            data_02137894->timer++;
            if (data_02137894->timer >= 30) {
                data_02137894->unk3 = 1;
                data_02137894->unkA = 0x5A;
                func_020b8324(0x44);
                func_0208ea20(data_02137894, 0, data_0211ff84[rank], 0xD8, 0x9C, 0, 0);
                data_02137894->timer = 0;
                data_02137894->state++;
            }
            break;
        case 3:
            data_02137894->timer++;
            if (data_02137894->timer >= 10) {
                func_02090838(rank);
                data_02137894->state++;
            }
        case 4:
            func_0208ea20(data_02137894, 0, data_0211ff84[data_021378a0.rank], 0xD8, 0x9C, 0, 0);
            break;
    }
}
