#include "m2c.h"

typedef struct {
    s32 unk_00;
} Handle;

typedef struct {
    u16 bank;
    u8 volume;
    u8 unk_03;
    u8 unk_04;
    u8 player;
} SeqInfo;

typedef struct {
    u8 unk_00[0x90];
    void *heaps[5];
    Handle handleA;
    Handle handleB;
    Handle handles[17];
    Handle handleC;
    s32 unk_F4;
    void *memory[5];
    u16 *info;
    s16 unk_110;
    s16 unk_112;
    s16 unk_114;
    s16 unk_116;
    s16 unk_118;
    s16 ids[17];
    s16 unk_13C;
    s16 unk_13E;
    s16 unk_140;
    s16 unk_142;
    s32 unk_144;
    s32 unk_148;
    s16 unk_14C;
    s16 unk_14E;
    u8 unk_150;
    u8 unk_151;
} Sound;

typedef struct {
    s16 unk_00;
    s16 unk_02;
    void *heapA;
    void *heapB;
} SoundWork;

void func_02004e80();
void func_0209a0c8();
void func_020b7b30();
void func_020b8600();
void func_020b9660();
void *func_020b98cc();
void func_020ba2f0();
s32 func_020ba324();
void func_020ba620();
void func_020bbc70();
void func_020bbe14();
void func_020c3638();
extern s32 data_020e7aac;
extern u8 data_020e7ac8[];
extern SoundWork data_02118440;
extern u8 data_02118860[];
extern u8 data_02119860[];
extern u8 data_0211c860[];
extern u8 data_02121060[];
extern u8 data_0212d860[];
extern u8 data_02148860[];
extern u8 data_02172860[];

void func_020099cc(Sound *self) {
    s32 i;

    func_02004e80(1);
    self->memory[0] = data_02148860;
    self->memory[1] = data_0212d860;
    self->memory[2] = data_02172860;
    self->memory[3] = data_02119860;
    self->memory[4] = data_02118860;
    func_0209a0c8(data_020e7ac8, self->memory[0]);
    func_020b7b30();
    self->heaps[0]      = func_020b98cc(data_02148860, 0x2A000);
    self->heaps[1]      = func_020b98cc(data_0212d860, 0x1B000);
    self->heaps[2]      = func_020b98cc(data_02172860, 0x82000);
    self->heaps[3]      = func_020b98cc(data_02119860, 0x3000);
    self->heaps[4]      = func_020b98cc(data_02118860, 0x1000);
    data_02118440.heapB = func_020b98cc(data_0211c860, 0x4800);
    data_02118440.heapA = func_020b98cc(data_02121060, 0xC800);
    func_020b9660(self, data_020e7aac, self->heaps[0], 0);
    func_020ba620(self->heaps[0]);
    func_020bbe14(10, self->heaps[0]);
    func_020ba324(8, self->heaps[0]);
    func_020ba2f0(0x2C, self->heaps[0]);
    func_020ba2f0(0, self->heaps[2]);
    func_020b8600(&self->handleA);
    func_020b8600(&self->handleB);
    for (i = 0; i < 17; i++) {
        func_020b8600(&self->handles[i]);
    }
    func_020bbc70(&self->handleC);
    self->unk_112 = -1;
    self->unk_116 = -1;
    self->unk_14E = -1;
    self->info    = 0;
    self->unk_114 = 0;
    self->unk_150 = 0;
    for (i = 0; i < 17; i++) {
        self->ids[i] = -1;
    }
    self->unk_13E = -1;
    self->unk_140 = 0;
    self->unk_142 = 0;
    self->unk_144 = 0;
    self->unk_13C = -1;
    self->unk_151 = 0;
    self->unk_110 = 1;
    for (i = 0; i <= 0x58; i++) {
        if (func_020ba324(i, data_02118440.heapB) == 0) {
            func_020c3638();
        }
    }
}
