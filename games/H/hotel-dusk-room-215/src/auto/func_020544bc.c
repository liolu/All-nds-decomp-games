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

s32 func_020283b0();
void func_02051e78();
s32 func_02029734();
void func_020812f0(void *, s32, s32, s32, f32, s32, s32);
void func_0205a628();
void func_0204d734(void *, s16, f32, f32);
s32 func_02081550();
void func_02028350();
void func_02097330();
void func_02029718();
extern Screen data_020ff87c;
extern s32 data_0210bc08[];
extern s32 data_020fdfb4[];
extern Offset data_020ff97c;
extern s32 data_021046b8[];
extern Flags data_0210087c;

s32 func_020544bc(Obj *self) {
    s32 result = 0;
    s32 command;

    if (func_020283b0(self->command)) {
        func_02051e78(&data_020ff87c);
        self->state = 0x11;
        result      = 1;
    } else {
        switch (self->step) {
            case 0:
                if (data_020ff87c.view == 0 && data_020ff87c.movie == 0 && data_020ff87c.scene == 0) {
                    command = func_02029734(self->command);
                    if (command != 0x19 && command != 0x14 && (command != 0x10 || self->unk_234 != 0 || self->unk_230 != 0) &&
                        command != 0x1F) {
                        if (command == 0x1D) {
                            func_020812f0(data_0210bc08, 0, 0x3F, 1, 0.0f, 10, 0);
                            func_020812f0(data_0210bc08, 1, 0x3F, 1, 0.0f, 10, 0);
                        } else {
                            func_020812f0(data_0210bc08, 0, 0x3F, 2, 0.0f, 10, 0);
                        }
                    }
                    self->step++;
                } else {
                    self->unk_028 = 3;
                    func_0205a628(data_020fdfb4, 0);
                    func_0205a628(data_020fdfb4, 1);
                    data_020ff97c.x = 0;
                    data_020ff97c.y = 0;
                }
                func_0204d734(&data_020ff87c, 0, 0.0f, 1.0f);
                func_0204d734(&data_020ff87c, 1, 0.0f, 1.0f);
                break;
            case 1:
                if (func_02081550(data_0210bc08, 0) && func_02081550(data_0210bc08, 0)) {
                    self->unk_028 = 3;
                    func_0205a628(data_020fdfb4, 0);
                    func_0205a628(data_020fdfb4, 1);
                    data_020ff97c.x = 0;
                    data_020ff97c.y = 0;
                    command         = func_02029734(self->command);
                    if (command != 0x19 && command != 0x14 && (command != 0x10 || self->unk_234 != 0 || self->unk_230 != 0) &&
                        command != 0x1F) {
                        if (command != 0x1D) {
                            func_020812f0(data_0210bc08, 1, 0x3F, 2, 0.0f, 1, 0);
                        }
                        func_02028350(self->command, 0, 0, 0);
                        func_02097330(data_021046b8, 0, 0);
                        func_02097330(data_021046b8, 1, 0);
                        if (data_0210087c.flag != 0) {
                            func_0204d734(&data_020ff87c, 0, 0.0f, 0.05f);
                            func_0204d734(&data_020ff87c, 1, 0.0f, 0.05f);
                        }
                    }
                    func_02029718(self->command);
                    self->step = 0;
                }
                break;
        }
    }
    return result;
}
