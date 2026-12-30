#include "m2c.h"

typedef struct {
    s32 unk_000;
    s32 state;
    u8 unk_008[0x20];
    s32 unk_028;
    s32 step;
    u8 unk_030[0x1C8];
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

s32 func_02028490();
void func_020522f8();
s32 func_02029814();
void func_02081740(void *, s32, s32, s32, f32, s32, s32);
void func_0205aaa8();
void func_0204dbb4(void *, s16, f32, f32);
s32 func_020819a0();
void func_02028430();
void func_02097338();
void func_020297f8();
extern Screen data_020ffd7c;
extern s32 data_0210bc88[];
extern s32 data_020fe4b4[];
extern Offset data_020ffe7c;
extern s32 data_02104738[];
extern Flags data_02100d7c;

s32 func_0205493c(Obj *self) {
    s32 result = 0;
    s32 command;

    if (func_02028490(self->command)) {
        func_020522f8(&data_020ffd7c);
        self->state = 0x11;
        result      = 1;
    } else {
        switch (self->step) {
            case 0:
                if (data_020ffd7c.view == 0 && data_020ffd7c.movie == 0 && data_020ffd7c.scene == 0) {
                    command = func_02029814(self->command);
                    if (command != 0x19 && command != 0x14 && (command != 0x10 || self->unk_234 != 0 || self->unk_230 != 0) &&
                        command != 0x1F) {
                        if (command == 0x1D) {
                            func_02081740(data_0210bc88, 0, 0x3F, 1, 0.0f, 10, 0);
                            func_02081740(data_0210bc88, 1, 0x3F, 1, 0.0f, 10, 0);
                        } else {
                            func_02081740(data_0210bc88, 0, 0x3F, 2, 0.0f, 10, 0);
                        }
                    }
                    self->step++;
                } else {
                    self->unk_028 = 3;
                    func_0205aaa8(data_020fe4b4, 0);
                    func_0205aaa8(data_020fe4b4, 1);
                    data_020ffe7c.x = 0;
                    data_020ffe7c.y = 0;
                }
                func_0204dbb4(&data_020ffd7c, 0, 0.0f, 1.0f);
                func_0204dbb4(&data_020ffd7c, 1, 0.0f, 1.0f);
                break;
            case 1:
                if (func_020819a0(data_0210bc88, 0) && func_020819a0(data_0210bc88, 0)) {
                    self->unk_028 = 3;
                    func_0205aaa8(data_020fe4b4, 0);
                    func_0205aaa8(data_020fe4b4, 1);
                    data_020ffe7c.x = 0;
                    data_020ffe7c.y = 0;
                    command         = func_02029814(self->command);
                    if (command != 0x19 && command != 0x14 && (command != 0x10 || self->unk_234 != 0 || self->unk_230 != 0) &&
                        command != 0x1F) {
                        if (command != 0x1D) {
                            func_02081740(data_0210bc88, 1, 0x3F, 2, 0.0f, 1, 0);
                        }
                        func_02028430(self->command, 0, 0, 0);
                        func_02097338(data_02104738, 0, 0);
                        func_02097338(data_02104738, 1, 0);
                        if (data_02100d7c.flag != 0) {
                            func_0204dbb4(&data_020ffd7c, 0, 0.0f, 0.05f);
                            func_0204dbb4(&data_020ffd7c, 1, 0.0f, 0.05f);
                        }
                    }
                    func_020297f8(self->command);
                    self->step = 0;
                }
                break;
        }
    }
    return result;
}
