/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct SaveSlot {
    u8 count;
    u8 unk_01[0x33];
    u8 flags[0x22A];
    s8 kind;
    u8 id;
    u8 unk_260[0x59];
    u8 character : 4;
    u8 mode : 4;
    u8 unk_2ba[6];
} SaveSlot;

typedef struct MenuData {
    SaveSlot slots[5];
    u8 cursor_x;
    u8 cursor_y;
    u8 unk_dc2;
    u8 text_length;
    u8 text[0x200];
    u8 unk_fc4[0x18];
} MenuData;

typedef struct Menu {
    u8 unk_00[0x1E];
    u8 selected;
    u8 unk_1f;
    u8 unk_20;
    u8 state;
    u8 unk_22[2];
    u8 timer;
    u8 unk_25[0x27];
    MenuData *data;
} Menu;

typedef struct RandContext {
    u64 x;
    u64 mul;
    u64 add;
} RandContext;

extern Menu data_0213b890;
extern RandContext data_027e0064;
extern u8 data_02122420[];
extern s8 data_021224f4[];
extern u16 data_0213ad84;
extern u8 data_0213b1b4[];

s32 func_020afb7c(u8 slot, void *dest);
s32 func_020b0038(s32 x, s32 y, u16 length, u8 color, u8 kind);
u8 *func_020b1190(s32 kind, s32 id);
void func_020b0d28(s32 slot);
u8 func_0200e514(void);
void func_0200f9b8(s32 x0, u16 y0, s32 x1, u16 y1);
void func_0200fa10(s32 planes, s32 effect);
void func_0200fa84(s32 planes, s32 effect);
void func_0206fcf8(s32 a, s32 b, s32 c, s32 d);
s32 func_020af780(u16 id, u8 *text);
void func_020af7e8(s32 layer);
void func_020b11f8(u8 *text, u8 *tail);
s32 func_020b39e4(void *flags, s32 bit);
void func_020b8324(s32 sound);
void func_020c4798(s32 state);
s32 func_02103720(u8 *buffer, const s8 *format, ...);

static inline u32 Random(void) {
    data_027e0064.x = data_027e0064.mul * data_027e0064.x + data_027e0064.add;
    return (u32) (data_027e0064.x >> 32);
}

void func_020b0160(void) {
    SaveSlot *slot;
    u8 selected;
    u8 y;
    u8 *entry;

    selected = data_0213b890.selected;
    y        = (selected + 1) * 3;
    slot     = &data_0213b890.data->slots[selected];

    switch (data_0213b890.state) {
        case 0:
            func_020afb7c(selected, slot);
            data_0213b890.state = 1;
            data_0213b890.timer = func_0200e514() / 2;
            func_0200fa84(10, 1);
            func_0200fa10(0x1D, 1);
            func_0200f9b8(0x28, data_0213b890.data->cursor_y - 8, 0xFF, data_0213b890.data->cursor_y + 8);
            *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0xE000) | 0x2000;
            {
                u32 planes = (*(volatile u32 *) 0x04000000 & 0x1F00) >> 8;

                *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | ((planes | 2) << 8);
            }
            func_020af7e8(1);
            break;
        case 1:
            data_0213b890.timer--;
            if (data_0213b890.timer == 0) {
                data_0213b890.timer = data_02122420[Random() & 3];
                func_020af780(slot->mode ? 0xE71E : 0xE71D, data_0213b890.data->text);
                data_0213b890.data->text_length = 0;
                data_0213b890.state             = 2;
            }
            break;
        case 2:
            data_0213b890.timer--;
            if (data_0213b890.timer == 0) {
                data_0213b890.timer = data_02122420[Random() & 3];
                if (func_020b0038(6, y, 0x100, slot->character & 1 ? 0 : 1, 0)) {
                    func_02103720(data_0213b890.data->text, data_021224f4, slot->count >= 99 ? 99 : slot->count);
                    data_0213b890.data->text_length = 0;
                    data_0213b890.state             = 3;
                }
            }
            break;
        case 3:
            data_0213b890.timer--;
            if (data_0213b890.timer == 0) {
                data_0213b890.timer = data_02122420[Random() & 3];
                if (func_020b0038(11, y, 0x140, 0, 0x10)) {
                    entry = func_020b1190(slot->kind, slot->id);
                    if (entry != NULL) {
                        func_020af780(entry[0] | 0xE700, data_0213b890.data->text);
                        data_0213b890.data->text_length = 0;
                        data_0213b890.state             = 4;
                    } else {
                        data_0213b890.state = 0xFF;
                    }
                }
            }
            break;
        case 4:
            data_0213b890.timer--;
            if (data_0213b890.timer == 0) {
                data_0213b890.timer = data_02122420[Random() & 3];
                if (func_020b0038(16, y, 0x180, 0, 0)) {
                    entry = func_020b1190(slot->kind, slot->id);
                    if (entry != NULL) {
                        func_020af780(entry[1] | 0xE700, data_0213b890.data->text);
                        if (func_020b39e4(slot->flags, 0x7B)) {
                            func_020af780(0xE78E, data_0213b1b4);
                            func_020b11f8(data_0213b890.data->text, data_0213b1b4);
                        }
                        data_0213b890.data->text_length = 0;
                        data_0213b890.state             = 5;
                    } else {
                        data_0213b890.state = 0xFF;
                    }
                }
            }
            break;
        case 5:
            data_0213b890.timer--;
            if (data_0213b890.timer == 0) {
                data_0213b890.timer = data_02122420[Random() & 3];
                if (func_020b0038(27, y, 0x1C0, 0, 0)) {
                    data_0213b890.state = 6;
                    data_0213b890.timer = func_0200e514();
                }
            }
            break;
        case 6:
            data_0213b890.timer--;
            if (data_0213b890.timer == 0) {
                func_020b8324(7);
                func_020b0d28(selected);
                data_0213b890.timer = func_0200e514();
                data_0213b890.state = 7;
            }
            break;
        case 7:
            data_0213b890.timer--;
            if (data_0213b890.timer == 0) {
                data_0213b890.state = 0xFF;
                func_0206fcf8(4, 1, 1, 0x100);
            }
            break;
        default:
            if (data_0213ad84 == 0) {
                data_0213b890.data->unk_dc2 = 0;
                func_020c4798(2);
            }
            break;
    }
}
