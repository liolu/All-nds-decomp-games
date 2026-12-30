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

s32 func_0202944c();
void func_02052b24();
s32 func_0202a79c();
void func_02082b04(void *, s32, s32, s32, f32, s32, s32);
void func_0205b2dc();
void func_0204e39c(void *, s16, f32, f32);
s32 func_02082d64();
void func_020293ec();
void func_02098ce0();
void func_0202a780();
extern Screen data_02102d5c;
extern s32 data_0210f110[];
extern s32 data_02101494[];
extern Offset data_02102e5c;
extern s32 data_02107b98[];
extern Flags data_02103d5c;

s32 func_02055174(Obj *self) {
    s32 result = 0;
    s32 command;

    if (func_0202944c(self->command)) {
        func_02052b24(&data_02102d5c);
        self->state = 0x11;
        result      = 1;
    } else {
        switch (self->step) {
            case 0:
                if (data_02102d5c.view == 0 && data_02102d5c.movie == 0 && data_02102d5c.scene == 0) {
                    command = func_0202a79c(self->command);
                    if (command != 0x19 && command != 0x14 && (command != 0x10 || self->unk_234 != 0 || self->unk_230 != 0) &&
                        command != 0x1F) {
                        if (command == 0x1D) {
                            func_02082b04(data_0210f110, 0, 0x3F, 1, 0.0f, 10, 0);
                            func_02082b04(data_0210f110, 1, 0x3F, 1, 0.0f, 10, 0);
                        } else {
                            func_02082b04(data_0210f110, 0, 0x3F, 2, 0.0f, 10, 0);
                        }
                    }
                    self->step++;
                } else {
                    self->unk_028 = 3;
                    func_0205b2dc(data_02101494, 0);
                    func_0205b2dc(data_02101494, 1);
                    data_02102e5c.x = 0;
                    data_02102e5c.y = 0;
                }
                func_0204e39c(&data_02102d5c, 0, 0.0f, 1.0f);
                func_0204e39c(&data_02102d5c, 1, 0.0f, 1.0f);
                break;
            case 1:
                if (func_02082d64(data_0210f110, 0) && func_02082d64(data_0210f110, 0)) {
                    self->unk_028 = 3;
                    func_0205b2dc(data_02101494, 0);
                    func_0205b2dc(data_02101494, 1);
                    data_02102e5c.x = 0;
                    data_02102e5c.y = 0;
                    command         = func_0202a79c(self->command);
                    if (command != 0x19 && command != 0x14 && (command != 0x10 || self->unk_234 != 0 || self->unk_230 != 0) &&
                        command != 0x1F) {
                        if (command != 0x1D) {
                            func_02082b04(data_0210f110, 1, 0x3F, 2, 0.0f, 1, 0);
                        }
                        func_020293ec(self->command, 0, 0, 0);
                        func_02098ce0(data_02107b98, 0, 0);
                        func_02098ce0(data_02107b98, 1, 0);
                        if (data_02103d5c.flag != 0) {
                            func_0204e39c(&data_02102d5c, 0, 0.0f, 0.05f);
                            func_0204e39c(&data_02102d5c, 1, 0.0f, 0.05f);
                        }
                    }
                    func_0202a780(self->command);
                    self->step = 0;
                }
                break;
        }
    }
    return result;
}
