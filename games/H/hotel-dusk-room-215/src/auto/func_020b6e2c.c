#include "m2c.h"

typedef struct {
    s32 m[4][4];
} Matrix;

typedef struct {
    u8 pad_0[0x620];
    u8 unk_620[0x174];
    f32 unk_794;
    f32 unk_798;
} Scene;

void func_0208433c();
void func_02084d54();
void func_020895f4();
void func_020bc890();
void func_020bcd98();
void func_020bec20();
extern s32 data_021f5878;
extern M2C_UNK data_020fe578;

void func_020b6e2c(Scene *self) {
    Matrix mtx;
    s32 level;

    data_021f5878++;
    level = data_021f5878 & 0x1F;
    func_020895f4(self->unk_620);

    func_020bc890(&mtx);
    func_020bcd98(&mtx, &mtx, 0,
                  (s32) (self->unk_794 > 0.0f ? 0.5f + self->unk_794 * 4096.0f : self->unk_794 * 4096.0f - 0.5f), 0);
    *(volatile u32 *) 0x04000444 = 0;
    func_020bec20(&mtx);
    func_02084d54(&data_020fe578, 6, 0, 0, 0, 0x100, 0x100, 0, 0, 0x100, 0x100, 0xCCD, 0x1F, 0, 0x7FFF, 0, -1);
    *(volatile u32 *) 0x04000448 = 1;

    func_020bc890(&mtx);
    func_020bcd98(&mtx, &mtx, 0,
                  (s32) (self->unk_798 > 0.0f ? 0.5f + self->unk_798 * 4096.0f : self->unk_798 * 4096.0f - 0.5f), 0);
    *(volatile u32 *) 0x04000444 = 0;
    func_020bec20(&mtx);
    func_02084d54(&data_020fe578, 7, 1, 0, 0, 0x100, 0x100, 0, 0, 0x100, 0x100, 0xB33, 0x1F, 1, 0x7FFF, 0, -1);
    func_0208433c(&data_020fe578, 7, 1, -0x1000, -0x1000, 0x1554, 0x1000, 0x1060, 0x1E, 5, 0,
                  (u16) (level | (level << 5) | (level << 10)), 0, (u16) data_021f5878);
    *(volatile u32 *) 0x04000448 = 1;
}
