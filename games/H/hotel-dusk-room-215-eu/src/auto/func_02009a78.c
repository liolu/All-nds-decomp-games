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

void func_02004f2c();
void func_0209bc04();
void func_020b98e8();
void func_020ba3b8();
void func_020bb418();
void *func_020bb684();
void func_020bc0a8();
s32 func_020bc0dc();
void func_020bc3d8();
void func_020bda28();
void func_020bdbcc();
void func_020c54f4();
extern s32 data_020ea5ec;
extern u8 data_020ea608[];
extern SoundWork data_0211b8c0;
extern u8 data_0211bce0[];
extern u8 data_0211cce0[];
extern u8 data_0211fce0[];
extern u8 data_021244e0[];
extern u8 data_02130ce0[];
extern u8 data_0214bce0[];
extern u8 data_02175ce0[];

void func_02009a78(Sound *self) {
    s32 i;

    func_02004f2c(1);
    self->memory[0] = data_0214bce0;
    self->memory[1] = data_02130ce0;
    self->memory[2] = data_02175ce0;
    self->memory[3] = data_0211cce0;
    self->memory[4] = data_0211bce0;
    func_0209bc04(data_020ea608, self->memory[0]);
    func_020b98e8();
    self->heaps[0]      = func_020bb684(data_0214bce0, 0x2A000);
    self->heaps[1]      = func_020bb684(data_02130ce0, 0x1B000);
    self->heaps[2]      = func_020bb684(data_02175ce0, 0x82000);
    self->heaps[3]      = func_020bb684(data_0211cce0, 0x3000);
    self->heaps[4]      = func_020bb684(data_0211bce0, 0x1000);
    data_0211b8c0.heapB = func_020bb684(data_0211fce0, 0x4800);
    data_0211b8c0.heapA = func_020bb684(data_021244e0, 0xC800);
    func_020bb418(self, data_020ea5ec, self->heaps[0], 0);
    func_020bc3d8(self->heaps[0]);
    func_020bdbcc(10, self->heaps[0]);
    func_020bc0dc(8, self->heaps[0]);
    func_020bc0a8(0x2C, self->heaps[0]);
    func_020bc0a8(0, self->heaps[2]);
    func_020ba3b8(&self->handleA);
    func_020ba3b8(&self->handleB);
    for (i = 0; i < 17; i++) {
        func_020ba3b8(&self->handles[i]);
    }
    func_020bda28(&self->handleC);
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
        if (func_020bc0dc(i, data_0211b8c0.heapB) == 0) {
            func_020c54f4();
        }
    }
}
