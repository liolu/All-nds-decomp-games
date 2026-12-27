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

void func_02004e98();
void func_0209a0c0();
void func_020b7844();
void func_020b8314();
void func_020b9374();
void *func_020b95e0();
void func_020ba004();
s32 func_020ba038();
void func_020ba334();
void func_020bb984();
void func_020bbb28();
void func_020c334c();
extern s32 data_020e78cc;
extern u8 data_020e78e8[];
extern SoundWork data_021183c0;
extern u8 data_021187e0[];
extern u8 data_021197e0[];
extern u8 data_0211c7e0[];
extern u8 data_02120fe0[];
extern u8 data_0212d7e0[];
extern u8 data_021487e0[];
extern u8 data_021727e0[];

void func_020099e4(Sound *self) {
    s32 i;

    func_02004e98(1);
    self->memory[0] = data_021487e0;
    self->memory[1] = data_0212d7e0;
    self->memory[2] = data_021727e0;
    self->memory[3] = data_021197e0;
    self->memory[4] = data_021187e0;
    func_0209a0c0(data_020e78e8, self->memory[0]);
    func_020b7844();
    self->heaps[0]      = func_020b95e0(data_021487e0, 0x2A000);
    self->heaps[1]      = func_020b95e0(data_0212d7e0, 0x1B000);
    self->heaps[2]      = func_020b95e0(data_021727e0, 0x82000);
    self->heaps[3]      = func_020b95e0(data_021197e0, 0x3000);
    self->heaps[4]      = func_020b95e0(data_021187e0, 0x1000);
    data_021183c0.heapB = func_020b95e0(data_0211c7e0, 0x4800);
    data_021183c0.heapA = func_020b95e0(data_02120fe0, 0xC800);
    func_020b9374(self, data_020e78cc, self->heaps[0], 0);
    func_020ba334(self->heaps[0]);
    func_020bbb28(10, self->heaps[0]);
    func_020ba038(8, self->heaps[0]);
    func_020ba004(0x2C, self->heaps[0]);
    func_020ba004(0, self->heaps[2]);
    func_020b8314(&self->handleA);
    func_020b8314(&self->handleB);
    for (i = 0; i < 17; i++) {
        func_020b8314(&self->handles[i]);
    }
    func_020bb984(&self->handleC);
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
        if (func_020ba038(i, data_021183c0.heapB) == 0) {
            func_020c334c();
        }
    }
}
