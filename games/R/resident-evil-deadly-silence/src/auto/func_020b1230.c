/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 count;
    u8 unk_01[0x33];
    u32 flags[4];
    u8 unk_44[0x21A];
    s8 room;
    u8 place;
    u8 unk_260[0x59];
    u8 mode : 4;
    u8 clear : 4;
    u8 unk_2ba[6];
} Save;

typedef struct {
    Save saves[5];
    u8 cursor_x;
    u8 cursor_y;
    u8 unk_dc2;
    u8 text_length;
    char text[0x200];
    u8 unk_fc4[0x18];
} MenuData;

typedef struct {
    u8 unk_00[0x1C];
    u8 unk_1c;
    u8 page;
    u8 selected;
    u8 unk_1f;
    u8 unk_20[0x2C];
    MenuData *data;
} Menu;

extern Menu data_0213b890;
extern char data_0213b1b4[];
extern const char data_02122528[];
extern const char data_02122530[];
extern const char data_02122538[];

s32 func_020045d0(s32, u8);
s32 func_020af780(u16, char *);
void func_020af8bc(s32, s32, s32, char *, u16, u8, u8, u8);
void func_020af994(s32, s32, s32, char *, u16, u8, u8);
void func_020af9cc(s32);
s32 func_020afb7c(u8, void *);
void func_020b0d28(u8);
u8 *func_020b1190(s32, s32);
void func_020b11f8(char *, char *);
s32 func_020b39e4(u32 *, u32);
void func_02103720(char *, const char *, ...);
void func_021061d8(void *, s32, s32);

static inline u16 GetTitle(void) {
    switch (data_0213b890.page) {
        case 0:
            return 0xE719;
        case 1:
            return 0xE718;
        case 2:
            return 0xE725;
    }
    return 0;
}

void func_020b1230(void) {
    Save *save;
    s32 y;
    u8 slot;
    s32 color;
    u8 *place;

    func_020af9cc(0);
    func_020af780(GetTitle(), data_0213b890.data->text);
    func_020af994(0, 2, 0, data_0213b890.data->text, 0xC0, 0x1C, 0);

    for (slot = 0; slot < 5; slot++) {
        save = &data_0213b890.data->saves[slot];
        if (func_020afb7c(slot, save) == 0) {
            func_021061d8(save, 0, sizeof(Save));
        }
        y = (u8) ((slot + 1) * 3);
        func_02103720(data_0213b890.data->text, data_02122528, slot + 1);
        func_020af994(0, 3, y, data_0213b890.data->text, slot * 6 + 0x80, 2, 0);
        if (func_020045d0(0, slot) != 0) {
            color = (save->mode & 1) ? 0 : 1;
            func_020af780(save->clear ? 0xE71E : 0xE71D, data_0213b890.data->text);
            func_020af8bc(0, 6, y, data_0213b890.data->text, slot * 0x40 + 0x100, 9, 0, color);
            func_02103720(data_0213b890.data->text, data_02122530, save->count >= 99 ? 99 : save->count);
            func_020af994(0, 0xB, y, data_0213b890.data->text, slot * 0x40 + 0x110, 4, 0x10);
            place = func_020b1190(save->room, save->place);
            if (place != 0) {
                func_020af780(place[0] | 0xE700, data_0213b890.data->text);
                func_020af994(0, 0x10, y, data_0213b890.data->text, slot * 0x40 + 0x118, 0xC, 0);
                func_020af780(place[1] | 0xE700, data_0213b890.data->text);
                if (func_020b39e4(save->flags, 0x7B) != 0) {
                    func_020af780(0xE78E, data_0213b1b4);
                    func_020b11f8(data_0213b890.data->text, data_0213b1b4);
                }
                func_020af994(0, 0x1B, y, data_0213b890.data->text, slot * 0x40 + 0x130, 4, 0);
            } else {
                func_02103720(data_0213b890.data->text, data_02122538);
                func_020af994(0, 0x10, y, data_0213b890.data->text, slot * 0x40 + 0x118, 0xC, 0);
            }
        } else {
            func_020af780(0xE717, data_0213b890.data->text);
            func_020af994(0, 6, y, data_0213b890.data->text, slot * 0x40 + 0x100, 0x10, 0);
        }
    }
    if (data_0213b890.page == 2) {
        if (func_020045d0(1, 0) != 0) {
            func_020af780(0xE71B, data_0213b890.data->text);
            func_020af994(0, 3, 0x12, data_0213b890.data->text, 0x240, 0x10, 0);
        } else {
            func_020af780(0xE717, data_0213b890.data->text);
            func_020af994(0, 3, 0x12, data_0213b890.data->text, 0x240, 0x10, 0);
        }
    }
    func_020b0d28(data_0213b890.selected);
}
