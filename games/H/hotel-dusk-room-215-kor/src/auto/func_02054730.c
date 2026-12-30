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

s32 func_0202a178();
void func_0204d220();
s16 func_02098b7c();
s8 *func_02098b8c(void *, s16);
s32 func_0209a470();
void func_0209bb68();
void func_0200664c();
void func_020067b0();
void func_020825b4(void *, f32, s32, s32, s32);
void func_020826c0(void *, f32, s32, s32, s32);
void func_0204dfb8();
void func_0204e030(void *, s16, f32, f32);
void func_0204d8c0();
void func_0205ac20();
void func_0205af80();
void func_02005f20();
void func_02098de8();
void func_02098cb8();
extern Screen data_020ffcc0;
extern Input data_02104afc;
extern s32 data_021105f8[];
extern s8 data_020f446c[];
extern s32 data_020fde48[];
extern s32 data_0210c074[];
extern s32 data_020fe3f8[];
extern s32 data_020fddd4[];
extern Offset data_020ffdc0;
extern s32 data_020f4484[];
extern Busy data_02107afc;

s32 func_02054730(Obj *self) {
    s32 command = func_0202a178(self->command);
    s16 count;
    s16 i;
    s32 mode;

    if (command != 0x19 && command != 0x10 && self->active != 0) {
        func_0204d220(&data_020ffcc0);
    }
    count = func_02098b7c(&data_02104afc);
    i     = 0;
    mode  = func_0209a470(data_021105f8);
    func_0209bb68(data_020f446c, mode);
    if (mode == 0) {
        for (; i < count; i++) {
            if (*func_02098b8c(&data_02104afc, i) == 5) {
                func_0200664c(data_020fde48, 1);
                func_020825b4(data_0210c074, -16.0f, 1, 0, 1);
                func_020826c0(data_0210c074, -16.0f, 1, 0, 1);
                func_0204dfb8(&data_020ffcc0, 1);
                func_0204e030(&data_020ffcc0, 0, 0.0f, 1.0f);
                func_0204e030(&data_020ffcc0, 1, 0.0f, 1.0f);
                func_0204d8c0(&data_020ffcc0, 1);
                func_020067b0(data_020fde48);
                break;
            }
        }
    }
    if (command == 10) {
        func_020067b0(data_020fde48);
    }
    func_0205ac20(data_020fe3f8);
    if (command != 0x19 && (command != 0x10 || data_020ffcc0.view != 0 || data_020ffcc0.movie != 0)) {
        func_02005f20(data_020fddd4, 0);
    }
    if (self->skip == 0) {
        func_02098de8(&data_02104afc);
    }
    data_020ffdc0.x = 0;
    data_020ffdc0.y = 0;
    func_0205af80(data_020fe3f8, 0);
    func_0205af80(data_020fe3f8, 1);
    if (command != 0x19 && (command != 0x10 || self->unk_234 != 0) && command != 0x1F) {
        func_02098cb8(&data_02104afc, 0, data_020f4484);
        func_02098cb8(&data_02104afc, 1, data_020f4484);
    }
    data_02104afc.selected = -1;
    data_02107afc.busy     = 0;
    if (command == 0x20) {
        func_020825b4(data_0210c074, -16.0f, 5, 0, 1);
        func_020826c0(data_0210c074, -16.0f, 5, 0, 1);
    }
    return 1;
}
