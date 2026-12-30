#include "m2c.h"

typedef struct {
    u8 pad_000[0xC];
    u8 unk_00C[0x2FC];
    u8 archive[0x22C];
    u8 unk_534[1];
} Game;

void func_01ff98f8(void *);
void func_020079d8(void *);
void func_02007a88(void *);
void func_02007aa8(void *, s32);
void func_02026a3c(void *);
void func_02082970(void *, s32, s32);
void func_02082fe4(void *, s32);
void func_02083bc4(void *, s32);
void func_02084c34(void *, s32, s16);
void func_02084cc0(void *, s32);
void func_02085468(void *, s32, s16, s32, s32);
void func_02087268(void *);
void func_0208b83c(void *, s32);
void func_0208bc08(void *, s32);
void func_0208bc80(void *, s32, s32);
void func_0208cd2c(void *);
s32 func_02098d00(void *);
void func_020afc4c(Game *);
void func_020bddc0(s32 *);
void func_020bdde4(s32 *, s16, s16);
void func_020c0bf4(volatile u32 *, s32 *, s32, s32, s32, s32);
extern const s16 data_020e745c[];
extern u8 data_02100ee8[];
extern u8 data_02101a58[];
extern u8 data_02105024[];
extern u8 data_02107b98[];
extern u8 data_0210f110[];

s32 func_020b0020(Game *self) {
    s32 matrix[4];
    s32 i;

    func_020afc4c(self);
    func_02007aa8(data_02100ee8, 0x10);
    func_02007a88(data_02100ee8);
    func_02007aa8(data_02100ee8, 0x10);
    func_02007a88(data_02100ee8);
    for (i = 0; i < 11; i++) {
        func_02085468(data_02101a58, 6, i, 1, 1);
        func_02084c34(data_02101a58, 6, i);
    }
    func_02085468(data_02101a58, 6, 6, 1, 1);
    func_02084c34(data_02101a58, 6, 6);
    func_02084cc0(data_02101a58, 6);
    func_02085468(data_02101a58, 7, 7, 1, 1);
    func_02084c34(data_02101a58, 7, 7);
    func_02085468(data_02101a58, 7, 8, 1, 1);
    func_02084c34(data_02101a58, 7, 8);
    func_02087268(data_02101a58);
    func_0208cd2c(self->unk_534);
    func_01ff98f8(self->archive);
    func_020079d8(data_02100ee8);
    func_02082fe4(data_0210f110, 1);
    func_02083bc4(data_0210f110, 1);
    func_0208b83c(data_02105024, 0);
    func_0208b83c(data_02105024, 1);
    func_0208bc08(data_02105024, 1);
    func_0208bc80(data_02105024, 0, 1);
    func_02082970(data_0210f110, 0, 0);
    func_02026a3c(self->unk_00C);
    if (func_02098d00(data_02107b98) != 0) {
        func_020bddc0(matrix);
        func_020bdde4(matrix, data_020e745c[0], data_020e745c[1]);
        func_020c0bf4((volatile u32 *) 0x04000020, matrix, 0x80, 0x60, 1, 1);
        func_020c0bf4((volatile u32 *) 0x04000030, matrix, 0x80, 0x60, 1, 1);
        func_020c0bf4((volatile u32 *) 0x04001020, matrix, 0x80, 0x60, 1, 1);
        func_020c0bf4((volatile u32 *) 0x04001030, matrix, 0x80, 0x60, 1, 1);
    }
    return 1;
}
