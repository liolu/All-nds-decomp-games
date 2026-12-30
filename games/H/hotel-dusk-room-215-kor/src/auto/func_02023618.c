#include "m2c.h"

typedef struct {
    s8 unk_000[0x184];
    s8 unk_184[4];
} Obj;

void func_02066c8c(void *);
void func_02084140(void *, s16, s16);
void func_02084974(void *, s16, s16, s32, s32);
void func_0208b3d4(void *, s32, s32);
void func_0208b458(void *, s32, s32);
void func_0209bb68(const char *, ...);
extern u8 data_020fe9bc[];
extern u8 data_02101f88[];
extern const char *data_020ed318[];
extern const char data_020ed3c8[];

s32 func_02023618(Obj *self) {
    s32 i;

    func_0208b458(data_02101f88, 0, 0);
    func_0208b3d4(data_02101f88, 0, 0);
    func_0208b458(data_02101f88, 1, 0);
    func_0208b3d4(data_02101f88, 1, 0);
    for (i = 0; i < 5; i++) {
        func_0209bb68(data_020ed3c8, i, data_020ed318[i]);
        func_02084974(data_020fe9bc, 6, i + 10, 1, 1);
        func_02084140(data_020fe9bc, 6, i + 10);
    }
    func_02066c8c(self->unk_184);
    return 1;
}
