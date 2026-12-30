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

void func_0205244c();
void func_02089a44();
void func_02089344();
s32 func_020078ec();
void func_020891d4();
void func_020423ec();
void func_0204de9c();
void func_0204e16c();
s32 func_02097358();
void func_0209a0c8();
extern s32 data_020ffd7c[];
extern Loader data_020fdf08;
extern s32 data_02104738[];
extern s8 data_020f35d8[];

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

void func_020409ac(Obj *self) {
    if (self->unk_238 != 0) {
        State state;

        func_0205244c(&state, data_020ffd7c);
        func_02089a44(&state);
        func_02089344(&state);
        *(volatile u16 *) 0x04000060 &= 0xCFFB;
        *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 8;
        if (func_020078ec(&data_020fdf08) == 1) {
            *(volatile u32 *) 0x040004A8 = 0x5ED30000;
            func_020891d4(self->movie, (u32) (self->frame / 4.0f), 5);
        } else {
            *(volatile u32 *) 0x040004A8 = 0x5ED34000;
            func_020891d4(self->movie, (u32) (self->frame / 4.0f), 5);
        }
        self->frame += 1.0f;
        if (self->frame > 76.0f) {
            self->frame = 76.0f;
        }
        Swap();
        data_020fdf08.done = 1;
        return;
    }
    if (self->unk_241 != 0) {
        func_020423ec(self);
        return;
    }
    if (self->ready == 0) {
        if (self->state == 3) {
            return;
        }
        func_0204de9c(data_020ffd7c, 0);
        func_0204e16c(data_020ffd7c);
        Swap();
        data_020fdf08.done = 1;
        return;
    }
    {
        s32 side = func_02097358(data_02104738) == 0 ? 1 : 0;

        func_0209a0c8(data_020f35d8, func_020078ec(&data_020fdf08));
        if (func_020078ec(&data_020fdf08) == (s16) side) {
            data_020fdf08.done = 1;
        }
    }
}
