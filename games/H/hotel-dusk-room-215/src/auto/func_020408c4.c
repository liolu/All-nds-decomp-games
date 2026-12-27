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

void func_02051fcc();
void func_020895f4();
void func_02088ef4();
s32 func_02007904();
void func_02088d84();
void func_02042320();
void func_0204da1c();
void func_0204dcec();
s32 func_02097350();
void func_0209a0c0();
extern s32 data_020ff87c[];
extern Loader data_020fda08;
extern s32 data_021046b8[];
extern s8 data_020f38c4[];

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

void func_020408c4(Obj *self) {
    if (self->unk_238 != 0) {
        State state;

        func_02051fcc(&state, data_020ff87c);
        func_020895f4(&state);
        func_02088ef4(&state);
        *(volatile u16 *) 0x04000060 &= 0xCFFB;
        *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 8;
        if (func_02007904(&data_020fda08) == 1) {
            *(volatile u32 *) 0x040004A8 = 0x5ED30000;
            func_02088d84(self->movie, (u32) (self->frame / 4.0f), 5);
        } else {
            *(volatile u32 *) 0x040004A8 = 0x5ED34000;
            func_02088d84(self->movie, (u32) (self->frame / 4.0f), 5);
        }
        self->frame += 1.0f;
        if (self->frame > 76.0f) {
            self->frame = 76.0f;
        }
        Swap();
        data_020fda08.done = 1;
        return;
    }
    if (self->unk_241 != 0) {
        func_02042320(self);
        return;
    }
    if (self->ready == 0) {
        if (self->state == 3) {
            return;
        }
        func_0204da1c(data_020ff87c, 0);
        func_0204dcec(data_020ff87c);
        Swap();
        data_020fda08.done = 1;
        return;
    }
    {
        s32 side = func_02097350(data_021046b8) == 0 ? 1 : 0;

        func_0209a0c0(data_020f38c4, func_02007904(&data_020fda08));
        if (func_02007904(&data_020fda08) == (s16) side) {
            data_020fda08.done = 1;
        }
    }
}
