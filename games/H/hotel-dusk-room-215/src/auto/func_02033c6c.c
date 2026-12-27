#include "m2c.h"

typedef struct {
    s32 type;
    union {
        s16 h;
        s32 i;
        f32 f;
        void *p;
    } u;
    void *obj;
} Var;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 pad_00[8];
    s16 unk_08;
    s16 unk_0A;
    s16 unk_0C;
    u8 pad_0E[0xA];
    s32 result;
    s32 state;
    s16 unk_20;
    u8 pad_22[2];
    s32 unk_24;
    u8 pad_28[4];
    s8 unk_2C;
    u8 pad_2D[3];
    s16 unk_30;
    s16 unk_32;
    s16 unk_34;
    u8 pad_36[0xE];
    s16 unk_44;
    u8 pad_46[2];
    s32 unk_48;
    f32 unk_4C;
    u8 pad_50[0x7C];
    void *model;
    u8 *script;
    u8 unk_D4[0x14];
    u8 unk_E8[0x10];
    void *unk_F8;
    void *unk_FC;
    u8 pad_100[4];
    s16 unk_104;
    u8 pad_106[0xA];
    u8 unk_110[8];
    f32 unk_118;
    u8 unk_11C;
    u8 pad_11D[0x2CF];
    s16 unk_3EC;
    u8 pad_3EE[8];
    u8 unk_3F6[0x52];
    u8 unk_448[0xAC];
    u8 unk_4F4;
    f32 unk_4F8;
} Chapter;

void func_02051fcc();
void func_020895f4();
void func_02088ef4();
s32 func_02007904();
void func_02088d84();
void func_0204da1c();
void func_0204dcec();
void func_02007910();
extern u8 data_020ff87c[];
extern u8 data_020fda08[];

void func_02033c6c(Chapter *self) {
    s32 scene[0x57];

    if (self->unk_20 != 0) {
        return;
    }
    if (self->unk_4F4 != 0) {
        u16 ime;

        func_02051fcc(scene, data_020ff87c);
        func_020895f4(scene);
        func_02088ef4(scene);
        *(volatile u16 *) 0x04000060 = *(volatile u16 *) 0x04000060 & 0xCFFB;
        *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 8;
        if (func_02007904(data_020fda08) == 1) {
            *(volatile u32 *) 0x040004A8 = 0x5ED30000;
            func_02088d84(self->unk_448, (u32) (self->unk_4F8 / 4.0f), 5);
        } else {
            *(volatile u32 *) 0x040004A8 = 0x5ED34000;
            func_02088d84(self->unk_448, (u32) (self->unk_4F8 / 4.0f), 5);
        }
        self->unk_4F8 += 1.0f;
        if (self->unk_4F8 > 76.0f) {
            self->unk_4F8 = 76.0f;
        }
        ime                          = *(volatile u16 *) 0x04000208;
        *(volatile u16 *) 0x04000208 = 0;
        *(volatile u32 *) 0x04000540 = 1;
        *(volatile u16 *) 0x04000208;
        *(volatile u16 *) 0x04000208 = ime;
        data_020fda08[0x35]          = 1;
    } else {
        func_0204da1c(data_020ff87c, 0);
        func_0204dcec(data_020ff87c);
        func_02007910(data_020fda08);
    }
}
