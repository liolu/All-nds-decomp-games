#include "m2c.h"

typedef struct {
    s8 unk_000[0x184];
    s8 unk_184[4];
} Obj;

void func_02066fb4(void *);
void func_02084c34(void *, s16, s16);
void func_02085468(void *, s16, s16, s32, s32);
void func_0208bbfc(void *, s32, s32);
void func_0208bc80(void *, s32, s32);
void func_0209bc04(const char *, ...);
extern u8 data_02101a58[];
extern u8 data_02105024[];
extern const char *data_020eeca4[];
extern const char data_020eed74[];

s32 func_02023c78(Obj *self) {
    s32 i;

    func_0208bc80(data_02105024, 0, 0);
    func_0208bbfc(data_02105024, 0, 0);
    func_0208bc80(data_02105024, 1, 0);
    func_0208bbfc(data_02105024, 1, 0);
    for (i = 0; i < 5; i++) {
        func_0209bc04(data_020eed74, i, data_020eeca4[i]);
        func_02085468(data_02101a58, 6, i + 10, 1, 1);
        func_02084c34(data_02101a58, 6, i + 10);
    }
    func_02066fb4(self->unk_184);
    return 1;
}
