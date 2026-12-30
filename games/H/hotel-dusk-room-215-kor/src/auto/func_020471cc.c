#include "m2c.h"

typedef struct {
    u8 unk_000[0x202];
    s16 next;
    s16 step;
    u8 unk_206[6];
    s16 kind;
    u8 unk_20E[0x16];
    s16 count;
    u8 unk_226[0x74];
    u8 flag;
    u8 unk_29B[3];
    s16 phase;
} Obj;

typedef enum {
    NO,
    YES
} Bool;

void func_02082010(void *, s32, s32, s32, f32, s32, s32);
void func_020507a0(void *, s16, s32, u16);
s32 func_02082270();
s32 func_02098c64();
s32 func_02050dbc();
extern s32 data_020ffcc0[];
extern s32 data_02104afc[];
extern s32 data_0210c074[];

s32 func_020471cc(Obj *self) {
    switch (self->phase) {
        case 0:
            switch (self->step) {
                case 0:
                    if (self->kind == 0 || self->kind == 3) {
                        func_02082010(data_0210c074, 0, 0x31, 3, -16.0f, 10, 0);
                        func_02082010(data_0210c074, 1, 0x31, 3, -0.1f, 1, 0);
                        func_020507a0(data_020ffcc0, 0, 0, 1);
                    }
                    self->step++;
                    break;
                case 1:
                    if (func_02082270(data_0210c074, 0) && func_02082270(data_0210c074, 1)) {
                        self->step = 0;
                        if (self->count != 0) {
                            self->next = 2;
                        } else if (self->flag) {
                            self->next = 3;
                        } else {
                            self->next = 4;
                        }
                    }
                    break;
            }
            break;
        case 1:
            switch (self->step) {
                case 0: {
                    s32 time = 0;

                    if (self->kind == 0 || (u16) (s16) (self->kind - 3) <= 1) {
                        time = 10;
                    }
                    func_020507a0(data_020ffcc0, func_02098c64(data_02104afc) ? NO : YES, 0, time);
                    self->step++;
                    break;
                }
                case 1:
                    if (func_02050dbc(data_020ffcc0, 0) && func_02050dbc(data_020ffcc0, 1)) {
                        self->step = 0;
                        if (self->count != 0) {
                            self->next = 2;
                        } else if (self->flag) {
                            self->next = 3;
                        } else {
                            self->next = 4;
                        }
                        self->phase = 0;
                    }
                    break;
            }
            break;
    }
    return 0;
}
