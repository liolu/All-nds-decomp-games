#include "m2c.h"

typedef struct {
    s32 unk_000;
    s32 state;
    u8 unk_008[0x20];
    s32 unk_028;
    s32 step;
    u8 unk_030[0x1cc];
    s32 command;
    u8 unk_1FC[0x34];
    s32 unk_230;
    s32 unk_234;
} Obj;
typedef struct {
    u8 unk_000[0x448];
    s32 view;
    s32 movie;
    u8 unk_450[0x17C];
    s32 scene;
} Screen;
typedef struct {
    u8 unk_00[0x7A];
    s16 x;
    s16 y;
} Offset;
typedef struct {
    u8 unk_00[0x11A];
    u8 flag;
} Flags;

s32 func_02028e28();
void func_020527c0();
s32 func_0202a178();
void func_02082010(void *, s32, s32, s32, f32, s32, s32);
void func_0205af80();
void func_0204e030(void *, s16, f32, f32);
s32 func_02082270();
void func_02028dc8();
void func_02098c44();
void func_0202a15c();
extern Screen data_020ffcc0;
extern s32 data_0210c074[];
extern s32 data_020fe3f8[];
extern Offset data_020ffdc0;
extern s32 data_02104afc[];
extern Flags data_02100cc0;

s32 func_02054e10(Obj *self) {
    s32 result = 0;
    s32 command;

    if (func_02028e28(self->command)) {
        func_020527c0(&data_020ffcc0);
        self->state = 0x11;
        result      = 1;
    } else {
        switch (self->step) {
            case 0:
                if (data_020ffcc0.view == 0 && data_020ffcc0.movie == 0 && data_020ffcc0.scene == 0) {
                    command = func_0202a178(self->command);
                    if (command != 0x19 && command != 0x14 && (command != 0x10 || self->unk_234 != 0 || self->unk_230 != 0) &&
                        command != 0x1F) {
                        if (command == 0x1D) {
                            func_02082010(data_0210c074, 0, 0x3F, 1, 0.0f, 10, 0);
                            func_02082010(data_0210c074, 1, 0x3F, 1, 0.0f, 10, 0);
                        } else {
                            func_02082010(data_0210c074, 0, 0x3F, 2, 0.0f, 10, 0);
                        }
                    }
                    self->step++;
                } else {
                    self->unk_028 = 3;
                    func_0205af80(data_020fe3f8, 0);
                    func_0205af80(data_020fe3f8, 1);
                    data_020ffdc0.x = 0;
                    data_020ffdc0.y = 0;
                }
                func_0204e030(&data_020ffcc0, 0, 0.0f, 1.0f);
                func_0204e030(&data_020ffcc0, 1, 0.0f, 1.0f);
                break;
            case 1:
                if (func_02082270(data_0210c074, 0) && func_02082270(data_0210c074, 0)) {
                    self->unk_028 = 3;
                    func_0205af80(data_020fe3f8, 0);
                    func_0205af80(data_020fe3f8, 1);
                    data_020ffdc0.x = 0;
                    data_020ffdc0.y = 0;
                    command         = func_0202a178(self->command);
                    if (command != 0x19 && command != 0x14 && (command != 0x10 || self->unk_234 != 0 || self->unk_230 != 0) &&
                        command != 0x1F) {
                        if (command != 0x1D) {
                            func_02082010(data_0210c074, 1, 0x3F, 2, 0.0f, 1, 0);
                        }
                        func_02028dc8(self->command, 0, 0, 0);
                        func_02098c44(data_02104afc, 0, 0);
                        func_02098c44(data_02104afc, 1, 0);
                        if (data_02100cc0.flag != 0) {
                            func_0204e030(&data_020ffcc0, 0, 0.0f, 0.05f);
                            func_0204e030(&data_020ffcc0, 1, 0.0f, 0.05f);
                        }
                    }
                    func_0202a15c(self->command);
                    self->step = 0;
                }
                break;
        }
    }
    return result;
}
