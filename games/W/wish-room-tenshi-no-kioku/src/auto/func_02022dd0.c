#include "m2c.h"

typedef struct {
    s8 unk_000[0x184];
    s8 unk_184[4];
} Obj;

void func_0206655c(void *);
void func_02083870(void *, s16, s16);
void func_020840a4(void *, s16, s16, s32, s32);
void func_0208aaf0(void *, s32, s32);
void func_0208ab74(void *, s32, s32);
void func_0209a0c8(const char *, ...);
extern u8 data_020fea78[];
extern u8 data_02102044[];
extern const char *data_020ebe00[];
extern const char data_020ebed0[];

s32 func_02022dd0(Obj *self) {
    s32 i;

    func_0208ab74(data_02102044, 0, 0);
    func_0208aaf0(data_02102044, 0, 0);
    func_0208ab74(data_02102044, 1, 0);
    func_0208aaf0(data_02102044, 1, 0);
    for (i = 0; i < 5; i++) {
        func_0209a0c8(data_020ebed0, i, data_020ebe00[i]);
        func_020840a4(data_020fea78, 6, i + 10, 1, 1);
        func_02083870(data_020fea78, 6, i + 10);
    }
    func_0206655c(self->unk_184);
    return 1;
}
