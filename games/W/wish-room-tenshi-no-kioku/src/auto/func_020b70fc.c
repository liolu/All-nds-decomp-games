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

void func_0208478c();
void func_020851a4();
void func_02089a44();
void func_020bcb7c();
void func_020bd084();
void func_020bef0c();
extern s32 data_021f58f8;
extern M2C_UNK data_02104738;
s32 func_02097358();
extern M2C_UNK data_020fea78;

void func_020b70fc(Scene *self) {
    Matrix mtx;
    s32 level;
    u16 flag;

    data_021f58f8++;
    level = data_021f58f8 & 0x1F;
    flag  = 0;
    if (func_02097358(&data_02104738) != 0) {
        flag = 1;
    }
    func_02089a44(self->unk_620);

    func_020bcb7c(&mtx);
    func_020bd084(&mtx, &mtx, 0,
                  (s32) (self->unk_794 > 0.0f ? 0.5f + self->unk_794 * 4096.0f : self->unk_794 * 4096.0f - 0.5f), 0);
    *(volatile u32 *) 0x04000444 = 0;
    func_020bef0c(&mtx);
    func_020851a4(&data_020fea78, 6, 0, 0, 0, 0x100, 0x100, 0, 0, flag + 0x100, 0x100, 0xCCD, 0x1F, 0, 0x7FFF, 0, -1);
    *(volatile u32 *) 0x04000448 = 1;

    func_020bcb7c(&mtx);
    func_020bd084(&mtx, &mtx, 0,
                  (s32) (self->unk_798 > 0.0f ? 0.5f + self->unk_798 * 4096.0f : self->unk_798 * 4096.0f - 0.5f), 0);
    *(volatile u32 *) 0x04000444 = 0;
    func_020bef0c(&mtx);
    func_020851a4(&data_020fea78, 7, 1, 0, 0, 0x100, 0x100, 0, 0, flag + 0x100, 0x100, 0xB33, 0x1F, 1, 0x7FFF, 0, -1);
    func_0208478c(&data_020fea78, 7, 1, -0x1000, -0x1000, 0x1554, 0x1000, 0x1060, 0x1E, 5, 0,
                  (u16) (level | (level << 5) | (level << 10)), 0, (u16) data_021f58f8);
    *(volatile u32 *) 0x04000448 = 1;
}
