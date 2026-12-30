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

void func_02082b04(void *, s32, s32, s32, f32, s32, s32);
void func_02050b04(void *, s16, s32, u16);
s32 func_02082d64();
s32 func_02098d00();
s32 func_02051120();
extern s32 data_02102d5c[];
extern s32 data_02107b98[];
extern s32 data_0210f110[];

s32 func_02047700(Obj *self) {
    switch (self->phase) {
        case 0:
            switch (self->step) {
                case 0:
                    if (self->kind == 0 || self->kind == 3) {
                        func_02082b04(data_0210f110, 0, 0x31, 3, -16.0f, 10, 0);
                        func_02082b04(data_0210f110, 1, 0x31, 3, -0.1f, 1, 0);
                        func_02050b04(data_02102d5c, 0, 0, 1);
                    }
                    self->step++;
                    break;
                case 1:
                    if (func_02082d64(data_0210f110, 0) && func_02082d64(data_0210f110, 1)) {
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
                    func_02050b04(data_02102d5c, func_02098d00(data_02107b98) ? NO : YES, 0, time);
                    self->step++;
                    break;
                }
                case 1:
                    if (func_02051120(data_02102d5c, 0) && func_02051120(data_02102d5c, 1)) {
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
