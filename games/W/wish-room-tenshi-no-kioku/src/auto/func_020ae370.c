#include "m2c.h"

typedef struct {
    u8 pad_000[0xC];
    u8 unk_00C[0x2FC];
    u8 archive[0x22C];
    u8 unk_534[1];
} Game;

void func_01ff98f8(void *);
void func_0200792c(void *);
void func_020079dc(void *);
void func_020079fc(void *, s32);
void func_02025b18(void *);
void func_020815ac(void *, s32, s32);
void func_02081c20(void *, s32);
void func_02082800(void *, s32);
void func_02083870(void *, s32, s16);
void func_020838fc(void *, s32);
void func_020840a4(void *, s32, s16, s32, s32);
void func_02085ea4(void *);
void func_0208a3ac(void *, s32);
void func_0208aafc(void *, s32);
void func_0208ab74(void *, s32, s32);
void func_0208b5e4(void *);
s32 func_02097358(void *);
void func_020adf9c(Game *);
void func_020bc008(s32 *);
void func_020bc02c(s32 *, s16, s16);
void func_020bee3c(volatile u32 *, s32 *, s32, s32, s32, s32);
extern const s16 data_020e4908[];
extern u8 data_020fdf08[];
extern u8 data_020fea78[];
extern u8 data_02102044[];
extern u8 data_02104738[];
extern u8 data_0210bc88[];

s32 func_020ae370(Game *self) {
    s32 matrix[4];
    s32 i;

    func_020adf9c(self);
    func_020079fc(data_020fdf08, 0x10);
    func_020079dc(data_020fdf08);
    func_020079fc(data_020fdf08, 0x10);
    func_020079dc(data_020fdf08);
    for (i = 0; i < 11; i++) {
        func_020840a4(data_020fea78, 6, i, 1, 1);
        func_02083870(data_020fea78, 6, i);
    }
    func_020840a4(data_020fea78, 6, 6, 1, 1);
    func_02083870(data_020fea78, 6, 6);
    func_020838fc(data_020fea78, 6);
    func_020840a4(data_020fea78, 7, 7, 1, 1);
    func_02083870(data_020fea78, 7, 7);
    func_020840a4(data_020fea78, 7, 8, 1, 1);
    func_02083870(data_020fea78, 7, 8);
    func_02085ea4(data_020fea78);
    func_0208b5e4(self->unk_534);
    func_01ff98f8(self->archive);
    func_0200792c(data_020fdf08);
    func_02081c20(data_0210bc88, 1);
    func_02082800(data_0210bc88, 1);
    func_0208a3ac(data_02102044, 0);
    func_0208a3ac(data_02102044, 1);
    func_0208aafc(data_02102044, 1);
    func_0208ab74(data_02102044, 0, 1);
    func_020815ac(data_0210bc88, 0, 0);
    func_02025b18(self->unk_00C);
    if (func_02097358(data_02104738) != 0) {
        func_020bc008(matrix);
        func_020bc02c(matrix, data_020e4908[0], data_020e4908[1]);
        func_020bee3c((volatile u32 *) 0x04000020, matrix, 0x80, 0x60, 1, 1);
        func_020bee3c((volatile u32 *) 0x04000030, matrix, 0x80, 0x60, 1, 1);
        func_020bee3c((volatile u32 *) 0x04001020, matrix, 0x80, 0x60, 1, 1);
        func_020bee3c((volatile u32 *) 0x04001030, matrix, 0x80, 0x60, 1, 1);
    }
    return 1;
}
