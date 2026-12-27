#include "m2c.h"

typedef struct {
    u8 pad_000[0xC];
    u8 unk_00C[0x2FC];
    u8 archive[0x22C];
    u8 unk_534[1];
} Game;

void func_01ff98f8(void *);
void func_02007944(void *);
void func_020079f4(void *);
void func_02007a14(void *, s32);
void func_02025a38(void *);
void func_0208115c(void *, s32, s32);
void func_020817d0(void *, s32);
void func_020823b0(void *, s32);
void func_02083420(void *, s32, s16);
void func_020834ac(void *, s32);
void func_02083c54(void *, s32, s16, s32, s32);
void func_02085a54(void *);
void func_0208a028(void *, s32);
void func_0208a3f4(void *, s32);
void func_0208a46c(void *, s32, s32);
void func_0208b518(void *);
s32 func_02097350(void *);
void func_020adcd0(Game *);
void func_020bbd1c(s32 *);
void func_020bbd40(s32 *, s16, s16);
void func_020beb50(volatile u32 *, s32 *, s32, s32, s32, s32);
extern const s16 data_020e472c[];
extern u8 data_020fda08[];
extern u8 data_020fe578[];
extern u8 data_02101b44[];
extern u8 data_021046b8[];
extern u8 data_0210bc08[];

s32 func_020ae0a4(Game *self) {
    s32 matrix[4];
    s32 i;

    func_020adcd0(self);
    func_02007a14(data_020fda08, 0x10);
    func_020079f4(data_020fda08);
    func_02007a14(data_020fda08, 0x10);
    func_020079f4(data_020fda08);
    for (i = 0; i < 11; i++) {
        func_02083c54(data_020fe578, 6, i, 1, 1);
        func_02083420(data_020fe578, 6, i);
    }
    func_02083c54(data_020fe578, 6, 6, 1, 1);
    func_02083420(data_020fe578, 6, 6);
    func_020834ac(data_020fe578, 6);
    func_02083c54(data_020fe578, 7, 7, 1, 1);
    func_02083420(data_020fe578, 7, 7);
    func_02083c54(data_020fe578, 7, 8, 1, 1);
    func_02083420(data_020fe578, 7, 8);
    func_02085a54(data_020fe578);
    func_0208b518(self->unk_534);
    func_01ff98f8(self->archive);
    func_02007944(data_020fda08);
    func_020817d0(data_0210bc08, 1);
    func_020823b0(data_0210bc08, 1);
    func_0208a028(data_02101b44, 0);
    func_0208a028(data_02101b44, 1);
    func_0208a3f4(data_02101b44, 1);
    func_0208a46c(data_02101b44, 0, 1);
    func_0208115c(data_0210bc08, 0, 0);
    func_02025a38(self->unk_00C);
    if (func_02097350(data_021046b8) != 0) {
        func_020bbd1c(matrix);
        func_020bbd40(matrix, data_020e472c[0], data_020e472c[1]);
        func_020beb50((volatile u32 *) 0x04000020, matrix, 0x80, 0x60, 1, 1);
        func_020beb50((volatile u32 *) 0x04000030, matrix, 0x80, 0x60, 1, 1);
        func_020beb50((volatile u32 *) 0x04001020, matrix, 0x80, 0x60, 1, 1);
        func_020beb50((volatile u32 *) 0x04001030, matrix, 0x80, 0x60, 1, 1);
    }
    return 1;
}
