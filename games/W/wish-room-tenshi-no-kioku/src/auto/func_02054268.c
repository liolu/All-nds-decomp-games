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

s32 func_02029814();
void func_0204cdc0();
s16 func_02097270();
s8 *func_02097280(void *, s16);
s32 func_020989d0();
void func_0209a0c8();
void func_0200665c();
void func_020067c0();
void func_02081ce4(void *, f32, s32, s32, s32);
void func_02081df0(void *, f32, s32, s32, s32);
void func_0204db3c();
void func_0204dbb4(void *, s16, f32, f32);
void func_0204d460();
void func_0205a748();
void func_0205aaa8();
void func_02005f30();
void func_020974dc();
void func_020973ac();
extern Screen data_020ffd7c;
extern Input data_02104738;
extern s32 data_0211020c[];
extern s8 data_020f3d00[];
extern s32 data_020fdf08[];
extern s32 data_0210bc88[];
extern s32 data_020fe4b4[];
extern s32 data_020fde94[];
extern Offset data_020ffe7c;
extern s32 data_020f3d18[];
extern Busy data_02107738;

s32 func_02054268(Obj *self) {
    s32 command = func_02029814(self->command);
    s16 count;
    s16 i;
    s32 mode;

    if (command != 0x19 && command != 0x10 && self->active != 0) {
        func_0204cdc0(&data_020ffd7c);
    }
    count = func_02097270(&data_02104738);
    i     = 0;
    mode  = func_020989d0(data_0211020c);
    func_0209a0c8(data_020f3d00, mode);
    if (mode == 0) {
        for (; i < count; i++) {
            if (*func_02097280(&data_02104738, i) == 5) {
                func_0200665c(data_020fdf08, 1);
                func_02081ce4(data_0210bc88, -16.0f, 1, 0, 1);
                func_02081df0(data_0210bc88, -16.0f, 1, 0, 1);
                func_0204db3c(&data_020ffd7c, 1);
                func_0204dbb4(&data_020ffd7c, 0, 0.0f, 1.0f);
                func_0204dbb4(&data_020ffd7c, 1, 0.0f, 1.0f);
                func_0204d460(&data_020ffd7c, 1);
                func_020067c0(data_020fdf08);
                break;
            }
        }
    }
    if (command == 10) {
        func_020067c0(data_020fdf08);
    }
    func_0205a748(data_020fe4b4);
    if (command != 0x19 && (command != 0x10 || data_020ffd7c.view != 0 || data_020ffd7c.movie != 0)) {
        func_02005f30(data_020fde94, 0);
    }
    if (self->skip == 0) {
        func_020974dc(&data_02104738);
    }
    data_020ffe7c.x = 0;
    data_020ffe7c.y = 0;
    func_0205aaa8(data_020fe4b4, 0);
    func_0205aaa8(data_020fe4b4, 1);
    if (command != 0x19 && (command != 0x10 || self->unk_234 != 0) && command != 0x1F) {
        func_020973ac(&data_02104738, 0, data_020f3d18);
        func_020973ac(&data_02104738, 1, data_020f3d18);
    }
    data_02104738.selected = -1;
    data_02107738.busy     = 0;
    if (command == 0x20) {
        func_02081ce4(data_0210bc88, -16.0f, 5, 0, 1);
        func_02081df0(data_0210bc88, -16.0f, 5, 0, 1);
    }
    return 1;
}
