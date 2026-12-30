#include "m2c.h"

typedef struct TransferQueue {
    u8 pad_0[0x60];
    s32 busy;
} TransferQueue;

typedef struct Title {
    s32 unk_0;
    s32 unk_4;
    s32 listener;
    s16 state;
    s16 first;
    s16 second;
    s16 unk_12;
    s16 wide;
    s16 page;
    s16 start;
    s16 mark;
    u8 job[4];
} Title;

s32 func_02007dec();
s32 func_02007df4();
void func_02007dc8();
s32 func_020848e8(void *, s32, s32, char *, s32, s32);
s32 func_02084b8c();
void func_02084c34();
void func_02084d48();
void func_02085468();
extern const s32 data_020e4074[];
extern char *data_020f6ef8[][2];
extern TransferQueue data_02100ee8;
extern u8 data_02101a58[];

static inline s32 IsWide(Title *self) {
    s32 wide = 0;

    if (self->wide != 0) {
        wide = 1;
    }
    return wide;
}

static inline void Push(void *job) {
    if (job != NULL) {
        job = (u8 *) job + 8;
    }
    func_02007dc8(&data_02100ee8, job);
}

s32 func_0205d2f0(Title *self) {
    s32 result = 1;

    switch (self->state) {
        case 0:
            result = 0;
            break;
        case 1:
            self->state = 2;
            self->page  = 0;
            break;
        case 2:
            func_020848e8(data_02101a58, 0, (s16) data_020e4074[self->page], data_020f6ef8[IsWide(self)][self->page], 0, 0);
            self->state = 3;
            break;
        case 3:
            if (func_02084b8c(data_02101a58, 0, (s16) data_020e4074[self->page]) != 0) {
                self->state = 4;
            }
            break;
        case 4:
            if (data_02100ee8.busy == 0) {
                func_02084d48(data_02101a58, 0, (s16) data_020e4074[self->page], self->job, -1, -1);
                Push(self);
                self->state = 5;
            }
            break;
        case 6:
            self->first  = 0;
            self->second = 0;
            self->start  = func_02007dec(&data_02100ee8);
            self->mark   = self->start;
            self->state  = 7;
            break;
        case 7:
            self->first  = func_02007df4(&data_02100ee8, self->start);
            self->second = func_02007df4(&data_02100ee8, self->mark);
            if (self->wide != 0 && self->second > 0x3C) {
                self->mark += 0x28;
                self->second -= 0x28;
            }
            if (self->second >= 0x50) {
                self->state = 8;
            }
            break;
        case 8:
            func_02085468(data_02101a58, 0, 1, 1, 1);
            func_02084c34(data_02101a58, 0, 1);
            func_02085468(data_02101a58, 0, 2, 1, 1);
            func_02084c34(data_02101a58, 0, 2);
            result = 2;
            break;
    }
    return result;
}
