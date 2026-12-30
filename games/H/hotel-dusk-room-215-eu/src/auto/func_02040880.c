#include "m2c.h"

typedef struct {
    u8 pad_00[8];
    s16 state;
    u8 pad_0A[6];
    s16 item;
    u8 pad_12[0xA];
    s32 result;
    u8 pad_20[4];
    s32 delay;
    u8 pad_28[0x64];
    s8 unk_8C;
    u8 pad_8D[0x9B];
    s32 unk_128;
} Task;

typedef struct {
    u8 pad_00[0x7A];
    s16 unk_7A;
    s16 unk_7C;
} Screen;

typedef struct {
    u16 id;
    u16 item;
} Message;

s32 func_0204c768();
void func_0205b2dc();
s32 func_0205bfa4();
void func_02082b04(void *, s32, s32, s32, f32, s32, s32);
s32 func_02082d64();
s32 func_02098d00();
extern u8 data_02101494[];
extern Screen data_02102e5c;
extern u8 data_02105004[];
extern u8 data_02107b98[];
extern u8 data_0210f110[];

s32 func_02040880(Task *self, Message *message) {
    s32 table;
    s32 ret = 0;

    if (self->state == 0) {
        data_02102e5c.unk_7A = 0;
        data_02102e5c.unk_7C = 0;
        func_0205b2dc(data_02101494, 0);
        func_0205b2dc(data_02101494, 1);
        if (func_0204c768(self->unk_128) == 0) {
            if (func_02098d00(data_02107b98) != 0) {
                func_02082b04(data_0210f110, 0, 0x3F, 2, 0.0f, 0xA, 0);
            }
            self->state = 1;
        }
        self->unk_8C = 0;
    } else if (self->state == 1) {
        s32 done = 1;

        if (func_02098d00(data_02107b98) != 0 && func_02082d64(data_0210f110, 0) == 0) {
            done         = 0;
            self->unk_8C = 0;
        }
        if (done != 0) {
            self->item = -1;
            self->item = message->item;
            if (self->item >= 0) {
                table = (int) data_02105004;
                if (func_0205bfa4(table, self->item) == 0) {
                    self->result = 0x13;
                } else if (func_0205bfa4(table, self->item) == 1) {
                    self->result = 0x14;
                }
                ret = 1;
                if (func_02098d00(data_02107b98) != 0) {
                    self->delay = 0x3C;
                }
            }
            self->state = 0;
        }
    }
    return ret;
}
