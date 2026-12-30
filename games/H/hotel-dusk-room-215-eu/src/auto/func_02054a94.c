#include "m2c.h"

typedef struct {
    u8 unk_000[0x1A];
    u8 skip;
    u8 unk_01B[0x21];
    u8 active;
    u8 unk_03D[0x1bf];
    s32 command;
    u8 unk_1FC[0x38];
    s32 unk_234;
} Obj;
typedef struct {
    u8 unk_000[0x448];
    s32 view;
    s32 movie;
} Screen;
typedef struct {
    u8 unk_00[0x7A];
    s16 x;
    s16 y;
} Offset;
typedef struct {
    u8 unk_00[0xA];
    s16 selected;
} Input;
typedef struct {
    u8 unk_00[0x81];
    u8 busy;
} Busy;

s32 func_0202a79c();
void func_0204d58c();
s16 func_02098c18();
s8 *func_02098c28(void *, s16);
s32 func_0209a50c();
void func_0209bc04();
void func_02006708();
void func_0200686c();
void func_020830a8(void *, f32, s32, s32, s32);
void func_020831b4(void *, f32, s32, s32, s32);
void func_0204e324();
void func_0204e39c(void *, s16, f32, f32);
void func_0204dc2c();
void func_0205af7c();
void func_0205b2dc();
void func_02005fdc();
void func_02098e84();
void func_02098d54();
extern Screen data_02102d5c;
extern Input data_02107b98;
extern s32 data_02113694[];
extern s8 data_020f6700[];
extern s32 data_02100ee8[];
extern s32 data_0210f110[];
extern s32 data_02101494[];
extern s32 data_02100e74[];
extern Offset data_02102e5c;
extern s32 data_020f6718[];
extern Busy data_0210ab98;

s32 func_02054a94(Obj *self) {
    s32 command = func_0202a79c(self->command);
    s16 count;
    s16 i;
    s32 mode;

    if (command != 0x19 && command != 0x10 && self->active != 0) {
        func_0204d58c(&data_02102d5c);
    }
    count = func_02098c18(&data_02107b98);
    i     = 0;
    mode  = func_0209a50c(data_02113694);
    func_0209bc04(data_020f6700, mode);
    if (mode == 0) {
        for (; i < count; i++) {
            if (*func_02098c28(&data_02107b98, i) == 5) {
                func_02006708(data_02100ee8, 1);
                func_020830a8(data_0210f110, -16.0f, 1, 0, 1);
                func_020831b4(data_0210f110, -16.0f, 1, 0, 1);
                func_0204e324(&data_02102d5c, 1);
                func_0204e39c(&data_02102d5c, 0, 0.0f, 1.0f);
                func_0204e39c(&data_02102d5c, 1, 0.0f, 1.0f);
                func_0204dc2c(&data_02102d5c, 1);
                func_0200686c(data_02100ee8);
                break;
            }
        }
    }
    if (command == 10) {
        func_0200686c(data_02100ee8);
    }
    func_0205af7c(data_02101494);
    if (command != 0x19 && (command != 0x10 || data_02102d5c.view != 0 || data_02102d5c.movie != 0)) {
        func_02005fdc(data_02100e74, 0);
    }
    if (self->skip == 0) {
        func_02098e84(&data_02107b98);
    }
    data_02102e5c.x = 0;
    data_02102e5c.y = 0;
    func_0205b2dc(data_02101494, 0);
    func_0205b2dc(data_02101494, 1);
    if (command != 0x19 && (command != 0x10 || self->unk_234 != 0) && command != 0x1F) {
        func_02098d54(&data_02107b98, 0, data_020f6718);
        func_02098d54(&data_02107b98, 1, data_020f6718);
    }
    data_02107b98.selected = -1;
    data_0210ab98.busy     = 0;
    if (command == 0x20) {
        func_020830a8(data_0210f110, -16.0f, 5, 0, 1);
        func_020831b4(data_0210f110, -16.0f, 5, 0, 1);
    }
    return 1;
}
