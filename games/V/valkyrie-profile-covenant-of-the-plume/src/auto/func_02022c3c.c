/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u16 cell;
    u16 rotation;
    s16 x;
    s16 y;
} FrameT;

typedef struct {
    u16 cell;
    u16 rotation;
    s32 scaleX;
    s32 scaleY;
    s16 x;
    s16 y;
} Frame;

typedef struct {
    int unk_00;
    u16 frames;
} FrameData;

typedef struct {
    u16 unk_00;
    u16 unk_02;
    u32 type;
} Sequence;

typedef struct {
    FrameData *current;
    FrameData *next;
    u8 unk_08[0x14];
    Sequence *sequence;
    u8 unk_20[0x10];
    u16 time;
    u16 unk_32;
    u8 unk_34[0x10];
    void *bank;
    u8 unk_48[4];
} CellAnim;

const void *func_02021374(CellAnim *self);
int func_02021380(CellAnim *self, int frames);
int func_02021534(CellAnim *self);
void func_02021608(CellAnim *self);
void *func_02021058(void *bank, u16 index);
void func_020223f0(void *srt, s16 x, s16 y);
void func_02022414(void *srt, u16 rotation);
void func_02022434(void *srt, s32 scaleX, s32 scaleY);
void func_02022454(void *srt, int type);
void func_02022634(void *cellPlayer, void *cell, u16 time);
void func_02022b9c(void *cellPlayer, int frames);

static inline void CellAnim_SetFrame(CellAnim *self) {
    const Frame *frame;
    void *cell;
    u8 type;

    if (self->next->frames != 0) {
        frame = func_02021374(self);
        cell  = func_02021058(self->bank, frame->cell);
        type  = self->sequence->type;
        func_02022454(self->unk_48, 1);
        if (type != 0) {
            if (type == 2) {
                func_020223f0(self->unk_48, ((const FrameT *) frame)->x, ((const FrameT *) frame)->y);
            } else {
                func_02022434(self->unk_48, frame->scaleX, frame->scaleY);
                func_02022414(self->unk_48, frame->rotation);
                func_020223f0(self->unk_48, frame->x, frame->y);
            }
        }
        func_02022634(self->unk_34, cell, self->time);
    }
}

/* Advances the cell animation. */
void func_02022c3c(CellAnim *self, int frames) {
    u16 duration = self->current->frames;

    if (func_02021380(self, frames)) {
        self->time += duration;
        CellAnim_SetFrame(self);
    } else {
        func_02022b9c(self->unk_34, frames);
    }
}
