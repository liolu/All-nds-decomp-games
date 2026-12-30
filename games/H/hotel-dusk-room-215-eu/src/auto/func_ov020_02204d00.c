#include "m2c.h"

typedef struct {
    u8 pad[0x12E8];
    s32 unk_12E8;
} Obj;

void func_02085468();
void func_02084c34();
void func_0208cd2c();
void func_0208ccf4();
void func_01ff9878();
void func_01ff987c();
void func_01ff9880();
void func_01ff98f8();
void func_020d23c0();
void func_020847b0(void *, s32, s16, void *, s32, void *);
void func_02084d10(void *, s32, s16, s32, s32);
extern u8 data_02101a58[];
extern u8 data_ov020_0220534c[];
extern u8 data_ov020_02205334[];
extern u8 data_ov020_02205a50[];
extern s32 data_ov020_0220557c[];
extern u8 data_ov020_02205a58[];

void func_ov020_02204d00(Obj *self) {
    s32 file[68];
    char name[16];
    s16 i;

    for (i = 0; i < 0x15; i++) {
        func_02085468(data_02101a58, 6, i, 1, 1);
        func_02084c34(data_02101a58, 6, i);
    }
    func_0208cd2c(&self->unk_12E8);
    func_01ff9878(file);
    func_01ff9880(file, data_ov020_0220534c, data_ov020_02205334);
    for (i = 0; i < 5; i++) {
        func_020d23c0(name, data_ov020_02205a50, data_ov020_0220557c[i]);
        func_020847b0(data_02101a58, 6, i + 12, name, data_ov020_0220557c[i], file);
        func_02084d10(data_02101a58, 6, i + 12, -1, -1);
    }
    func_0208ccf4(&self->unk_12E8, data_ov020_02205a58, 6, file);
    func_01ff98f8(file);
    func_01ff987c(file);
}
