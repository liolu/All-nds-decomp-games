#include "m2c.h"

typedef struct {
    s8 unk_000[0x184];
    s8 unk_184[4];
} Obj;

void func_020660c4(void *);
void func_02083420(void *, s16, s16);
void func_02083c54(void *, s16, s16, s32, s32);
void func_0208a3e8(void *, s32, s32);
void func_0208a46c(void *, s32, s32);
void func_0209a0c0(const char *, ...);
extern u8 data_020fe578[];
extern u8 data_02101b44[];
extern const char *data_020ebbd8[];
extern const char data_020ebca8[];

s32 func_02022cc0(Obj *self) {
    s32 i;

    func_0208a46c(data_02101b44, 0, 0);
    func_0208a3e8(data_02101b44, 0, 0);
    func_0208a46c(data_02101b44, 1, 0);
    func_0208a3e8(data_02101b44, 1, 0);
    for (i = 0; i < 5; i++) {
        func_0209a0c0(data_020ebca8, i, data_020ebbd8[i]);
        func_02083c54(data_020fe578, 6, i + 10, 1, 1);
        func_02083420(data_020fe578, 6, i + 10);
    }
    func_020660c4(self->unk_184);
    return 1;
}
