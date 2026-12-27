#include "m2c.h"

typedef struct {
    u8 unk_000[0x1A];
    u8 skip;
    u8 unk_01B[0x21];
    u8 active;
    u8 unk_03D[0x1BB];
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

s32 func_02029734();
void func_0204c924();
s16 func_02097268();
s8 *func_02097278(void *, s16);
s32 func_020989c8();
void func_0209a0c0();
void func_02006674();
void func_020067d8();
void func_02081894(void *, f32, s32, s32, s32);
void func_020819a0(void *, f32, s32, s32, s32);
void func_0204d6bc();
void func_0204d734(void *, s16, f32, f32);
void func_0204cfc4();
void func_0205a2c8();
void func_0205a628();
void func_02005f48();
void func_020974d4();
void func_020973a4();
extern Screen data_020ff87c;
extern Input data_021046b8;
extern s32 data_0211018c[];
extern s8 data_020f3fe8[];
extern s32 data_020fda08[];
extern s32 data_0210bc08[];
extern s32 data_020fdfb4[];
extern s32 data_020fd994[];
extern Offset data_020ff97c;
extern s32 data_020f4000[];
extern Busy data_021076b8;

s32 func_02053de8(Obj *self) {
    s32 command = func_02029734(self->command);
    s16 count;
    s16 i;
    s32 mode;

    if (command != 0x19 && command != 0x10 && self->active != 0) {
        func_0204c924(&data_020ff87c);
    }
    count = func_02097268(&data_021046b8);
    i     = 0;
    mode  = func_020989c8(data_0211018c);
    func_0209a0c0(data_020f3fe8, mode);
    if (mode == 0) {
        for (; i < count; i++) {
            if (*func_02097278(&data_021046b8, i) == 5) {
                func_02006674(data_020fda08, 1);
                func_02081894(data_0210bc08, -16.0f, 1, 0, 1);
                func_020819a0(data_0210bc08, -16.0f, 1, 0, 1);
                func_0204d6bc(&data_020ff87c, 1);
                func_0204d734(&data_020ff87c, 0, 0.0f, 1.0f);
                func_0204d734(&data_020ff87c, 1, 0.0f, 1.0f);
                func_0204cfc4(&data_020ff87c, 1);
                func_020067d8(data_020fda08);
                break;
            }
        }
    }
    if (command == 10) {
        func_020067d8(data_020fda08);
    }
    func_0205a2c8(data_020fdfb4);
    if (command != 0x19 && (command != 0x10 || data_020ff87c.view != 0 || data_020ff87c.movie != 0)) {
        func_02005f48(data_020fd994, 0);
    }
    if (self->skip == 0) {
        func_020974d4(&data_021046b8);
    }
    data_020ff97c.x = 0;
    data_020ff97c.y = 0;
    func_0205a628(data_020fdfb4, 0);
    func_0205a628(data_020fdfb4, 1);
    if (command != 0x19 && (command != 0x10 || self->unk_234 != 0) && command != 0x1F) {
        func_020973a4(&data_021046b8, 0, data_020f4000);
        func_020973a4(&data_021046b8, 1, data_020f4000);
    }
    data_021046b8.selected = -1;
    data_021076b8.busy     = 0;
    if (command == 0x20) {
        func_02081894(data_0210bc08, -16.0f, 5, 0, 1);
        func_020819a0(data_0210bc08, -16.0f, 5, 0, 1);
    }
    return 1;
}
