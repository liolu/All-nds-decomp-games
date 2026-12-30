#include "m2c.h"

typedef struct {
    u8 pad_000[0xC];
    u8 unk_00C[0x2FC];
    u8 archive[0x22C];
    u8 unk_534[1];
} Game;

void func_01ff98f8(void *);
void func_0200791c(void *);
void func_020079cc(void *);
void func_020079ec(void *, s32);
void func_020263e0(void *);
void func_02081e7c(void *, s32, s32);
void func_020824f0(void *, s32);
void func_020830d0(void *, s32);
void func_02084140(void *, s32, s16);
void func_020841cc(void *, s32);
void func_02084974(void *, s32, s16, s32, s32);
void func_02086774(void *);
void func_0208ad44(void *, s32);
void func_0208b3e0(void *, s32);
void func_0208b458(void *, s32, s32);
void func_0208cd80(void *);
s32 func_02098c64(void *);
void func_020af3fc(Game *);
void func_020bc904(s32 *);
void func_020bc928(s32 *, s16, s16);
void func_020bfc28(volatile u32 *, s32 *, s32, s32, s32, s32);
extern const s16 data_020e577c[];
extern u8 data_020fde48[];
extern u8 data_020fe9bc[];
extern u8 data_02101f88[];
extern u8 data_02104afc[];
extern u8 data_0210c074[];

s32 func_020af7d0(Game *self) {
    s32 matrix[4];
    s32 i;

    func_020af3fc(self);
    func_020079ec(data_020fde48, 0x10);
    func_020079cc(data_020fde48);
    func_020079ec(data_020fde48, 0x10);
    func_020079cc(data_020fde48);
    for (i = 0; i < 11; i++) {
        func_02084974(data_020fe9bc, 6, i, 1, 1);
        func_02084140(data_020fe9bc, 6, i);
    }
    func_02084974(data_020fe9bc, 6, 6, 1, 1);
    func_02084140(data_020fe9bc, 6, 6);
    func_020841cc(data_020fe9bc, 6);
    func_02084974(data_020fe9bc, 7, 7, 1, 1);
    func_02084140(data_020fe9bc, 7, 7);
    func_02084974(data_020fe9bc, 7, 8, 1, 1);
    func_02084140(data_020fe9bc, 7, 8);
    func_02086774(data_020fe9bc);
    func_0208cd80(self->unk_534);
    func_01ff98f8(self->archive);
    func_0200791c(data_020fde48);
    func_020824f0(data_0210c074, 1);
    func_020830d0(data_0210c074, 1);
    func_0208ad44(data_02101f88, 0);
    func_0208ad44(data_02101f88, 1);
    func_0208b3e0(data_02101f88, 1);
    func_0208b458(data_02101f88, 0, 1);
    func_02081e7c(data_0210c074, 0, 0);
    func_020263e0(self->unk_00C);
    if (func_02098c64(data_02104afc) != 0) {
        func_020bc904(matrix);
        func_020bc928(matrix, data_020e577c[0], data_020e577c[1]);
        func_020bfc28((volatile u32 *) 0x04000020, matrix, 0x80, 0x60, 1, 1);
        func_020bfc28((volatile u32 *) 0x04000030, matrix, 0x80, 0x60, 1, 1);
        func_020bfc28((volatile u32 *) 0x04001020, matrix, 0x80, 0x60, 1, 1);
        func_020bfc28((volatile u32 *) 0x04001030, matrix, 0x80, 0x60, 1, 1);
    }
    return 1;
}
