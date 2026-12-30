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
    u8 unk_00[0x94];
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

void func_02004e70();
void func_0209bb68();
void func_020b8e50();
void func_020b91f4();
void func_020ba074();
void *func_020ba7dc();
void func_020baa80();
s32 func_020baa54();
void func_020bb384();
void func_020bb874();
void func_020bb6a8();
void func_020c31b4();
extern s32 data_020e9060;
extern u8 data_020e907c[];
extern SoundWork data_02118820;
extern u8 data_02118c40[];
extern u8 data_02119c40[];
extern u8 data_0211cc40[];
extern u8 data_02121440[];
extern u8 data_0212dc40[];
extern u8 data_02148c40[];
extern u8 data_02172c40[];

void func_020099bc(Sound *self) {
    s32 i;

    func_02004e70(1);
    self->memory[0] = data_02148c40;
    self->memory[1] = data_0212dc40;
    self->memory[2] = data_02172c40;
    self->memory[3] = data_02119c40;
    self->memory[4] = data_02118c40;
    func_0209bb68(data_020e907c, self->memory[0]);
    func_020b8e50();
    self->heaps[0]      = func_020ba7dc(data_02148c40, 0x2A000);
    self->heaps[1]      = func_020ba7dc(data_0212dc40, 0x1B000);
    self->heaps[2]      = func_020ba7dc(data_02172c40, 0x82000);
    self->heaps[3]      = func_020ba7dc(data_02119c40, 0x3000);
    self->heaps[4]      = func_020ba7dc(data_02118c40, 0x1000);
    data_02118820.heapB = func_020ba7dc(data_0211cc40, 0x4800);
    data_02118820.heapA = func_020ba7dc(data_02121440, 0xC800);
    func_020ba074(self, data_020e9060, self->heaps[0], 0);
    func_020bb384(self->heaps[0]);
    func_020bb6a8(10, self->heaps[0]);
    func_020baa54(8, self->heaps[0]);
    func_020baa80(0x2C, self->heaps[0]);
    func_020baa80(0, self->heaps[2]);
    func_020b91f4(&self->handleA);
    func_020b91f4(&self->handleB);
    for (i = 0; i < 17; i++) {
        func_020b91f4(&self->handles[i]);
    }
    func_020bb874(&self->handleC);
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
        if (func_020baa54(i, data_02118820.heapB) == 0) {
            func_020c31b4();
        }
    }
}
