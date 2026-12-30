#include "m2c.h"

typedef struct {
    s32 w[87];
} State;
typedef struct {
    u8 unk_00[0x35];
    u8 done;
} Loader;
typedef struct {
    u8 unk_000[0x14];
    s16 state;
    u8 unk_016[0x176];
    u8 movie[0xAC];
    u8 unk_238;
    u8 unk_239[3];
    f32 frame;
    u8 unk_240;
    u8 unk_241;
    u8 unk_242[0x1A7];
    u8 ready;
} Obj;

void func_02052914();
void func_0208a314();
void func_02089c14();
s32 func_020078dc();
void func_02089aa4();
void func_02042904();
void func_0204e318();
void func_0204e5e8();
s32 func_02098c64();
void func_0209bb68();
extern s32 data_020ffcc0[];
extern Loader data_020fde48;
extern s32 data_02104afc[];
extern s8 data_020f3dec[];

static inline u16 SetIme(u16 value) {
    u16 old                      = *(volatile u16 *) 0x04000208;
    *(volatile u16 *) 0x04000208 = value;
    return old;
}

static inline void Swap(void) {
    u16 ime                      = SetIme(0);
    *(volatile u32 *) 0x04000540 = 1;
    SetIme(ime);
}

void func_02040ea4(Obj *self) {
    if (self->unk_238 != 0) {
        State state;

        func_02052914(&state, data_020ffcc0);
        func_0208a314(&state);
        func_02089c14(&state);
        *(volatile u16 *) 0x04000060 &= 0xCFFB;
        *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 8;
        if (func_020078dc(&data_020fde48) == 1) {
            *(volatile u32 *) 0x040004A8 = 0x5ED30000;
            func_02089aa4(self->movie, (u32) (self->frame / 4.0f), 5);
        } else {
            *(volatile u32 *) 0x040004A8 = 0x5ED34000;
            func_02089aa4(self->movie, (u32) (self->frame / 4.0f), 5);
        }
        self->frame += 1.0f;
        if (self->frame > 76.0f) {
            self->frame = 76.0f;
        }
        Swap();
        data_020fde48.done = 1;
        return;
    }
    if (self->unk_241 != 0) {
        func_02042904(self);
        return;
    }
    if (self->ready == 0) {
        if (self->state == 3) {
            return;
        }
        func_0204e318(data_020ffcc0, 0);
        func_0204e5e8(data_020ffcc0);
        Swap();
        data_020fde48.done = 1;
        return;
    }
    {
        s32 side = func_02098c64(data_02104afc) == 0 ? 1 : 0;

        func_0209bb68(data_020f3dec, func_020078dc(&data_020fde48));
        if (func_020078dc(&data_020fde48) == (s16) side) {
            data_020fde48.done = 1;
        }
    }
}
