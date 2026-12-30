#include "m2c.h"

typedef struct {
    u8 pad[0x12E8];
    s32 unk_12E8;
} Obj;

void func_02084974();
void func_02084140();
void func_0208cd80();
void func_0208cd48();
void func_01ff9878();
void func_01ff987c();
void func_01ff9880();
void func_01ff98f8();
void func_020d066c();
void func_02083cbc(void *, s32, s16, void *, s32, void *);
void func_0208421c(void *, s32, s16, s32, s32);
extern u8 data_020fe9bc[];
extern u8 data_ov020_02202784[];
extern u8 data_ov020_0220276c[];
extern u8 data_ov020_02202e0c[];
extern s32 data_ov020_02202a7c[];
extern u8 data_ov020_02202e14[];

void func_ov020_02202140(Obj *self) {
    s32 file[68];
    char name[16];
    s16 i;

    for (i = 0; i < 0x15; i++) {
        func_02084974(data_020fe9bc, 6, i, 1, 1);
        func_02084140(data_020fe9bc, 6, i);
    }
    func_0208cd80(&self->unk_12E8);
    func_01ff9878(file);
    func_01ff9880(file, data_ov020_02202784, data_ov020_0220276c);
    for (i = 0; i < 5; i++) {
        func_020d066c(name, data_ov020_02202e0c, data_ov020_02202a7c[i]);
        func_02083cbc(data_020fe9bc, 6, i + 12, name, data_ov020_02202a7c[i], file);
        func_0208421c(data_020fe9bc, 6, i + 12, -1, -1);
    }
    func_0208cd48(&self->unk_12E8, data_ov020_02202e14, 6, file);
    func_01ff98f8(file);
    func_01ff987c(file);
}
