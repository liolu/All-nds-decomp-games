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

s32 func_02007d58();
s32 func_02007d60();
void func_02007d34();
s32 func_020830d4(void *, s32, s32, char *, s32, s32);
s32 func_02083378();
void func_02083420();
void func_02083534();
void func_02083c54();
extern const s32 data_020e1564[];
extern char *data_020f47e0[][2];
extern TransferQueue data_020fda08;
extern u8 data_020fe578[];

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
    func_02007d34(&data_020fda08, job);
}

s32 func_0205c63c(Title *self) {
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
            func_020830d4(data_020fe578, 0, (s16) data_020e1564[self->page], data_020f47e0[IsWide(self)][self->page], 0, 0);
            self->state = 3;
            break;
        case 3:
            if (func_02083378(data_020fe578, 0, (s16) data_020e1564[self->page]) != 0) {
                self->state = 4;
            }
            break;
        case 4:
            if (data_020fda08.busy == 0) {
                func_02083534(data_020fe578, 0, (s16) data_020e1564[self->page], self->job, -1, -1);
                Push(self);
                self->state = 5;
            }
            break;
        case 6:
            self->first  = 0;
            self->second = 0;
            self->start  = func_02007d58(&data_020fda08);
            self->mark   = self->start;
            self->state  = 7;
            break;
        case 7:
            self->first  = func_02007d60(&data_020fda08, self->start);
            self->second = func_02007d60(&data_020fda08, self->mark);
            if (self->wide != 0 && self->second > 0x3C) {
                self->mark += 0x28;
                self->second -= 0x28;
            }
            if (self->second >= 0x50) {
                self->state = 8;
            }
            break;
        case 8:
            func_02083c54(data_020fe578, 0, 1, 1, 1);
            func_02083420(data_020fe578, 0, 1);
            func_02083c54(data_020fe578, 0, 2, 1, 1);
            func_02083420(data_020fe578, 0, 2);
            result = 2;
            break;
    }
    return result;
}
