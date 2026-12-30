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

void func_02085b50();
void func_02086568();
void func_0208ae08();
void func_020be934();
void func_020bee3c();
void func_020c0cc4();
extern s32 data_021f8da4;
extern M2C_UNK data_02107b98;
s32 func_02098d00();
extern M2C_UNK data_02101a58;

void func_020b8eb4(Scene *self) {
    Matrix mtx;
    s32 level;
    u16 flag;

    data_021f8da4++;
    level = data_021f8da4 & 0x1F;
    flag  = 0;
    if (func_02098d00(&data_02107b98) != 0) {
        flag = 1;
    }
    func_0208ae08(self->unk_620);

    func_020be934(&mtx);
    func_020bee3c(&mtx, &mtx, 0,
                  (s32) (self->unk_794 > 0.0f ? 0.5f + self->unk_794 * 4096.0f : self->unk_794 * 4096.0f - 0.5f), 0);
    *(volatile u32 *) 0x04000444 = 0;
    func_020c0cc4(&mtx);
    func_02086568(&data_02101a58, 6, 0, 0, 0, 0x100, 0x100, 0, 0, flag + 0x100, 0x100, 0xCCD, 0x1F, 0, 0x7FFF, 0, -1);
    *(volatile u32 *) 0x04000448 = 1;

    func_020be934(&mtx);
    func_020bee3c(&mtx, &mtx, 0,
                  (s32) (self->unk_798 > 0.0f ? 0.5f + self->unk_798 * 4096.0f : self->unk_798 * 4096.0f - 0.5f), 0);
    *(volatile u32 *) 0x04000444 = 0;
    func_020c0cc4(&mtx);
    func_02086568(&data_02101a58, 7, 1, 0, 0, 0x100, 0x100, 0, 0, flag + 0x100, 0x100, 0xB33, 0x1F, 1, 0x7FFF, 0, -1);
    func_02085b50(&data_02101a58, 7, 1, -0x1000, -0x1000, 0x1554, 0x1000, 0x1060, 0x1E, 5, 0,
                  (u16) (level | (level << 5) | (level << 10)), 0, (u16) data_021f8da4);
    *(volatile u32 *) 0x04000448 = 1;
}
