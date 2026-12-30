#include "m2c.h"

typedef struct {
    u8 pad[0x12E8];
    s32 unk_12E8;
} Obj;

void func_020840a4();
void func_02083870();
void func_0208b5e4();
void func_0208b5ac();
void func_01ff9878();
void func_01ff987c();
void func_01ff9880();
void func_01ff98f8();
void func_020d0504();
void func_020833ec(void *, s32, s16, void *, s32, void *);
void func_0208394c(void *, s32, s16, s32, s32);
extern u8 data_020fea78[];
extern u8 data_ov020_02201d4c[];
extern u8 data_ov020_02201d34[];
extern u8 data_ov020_022023c4[];
extern s32 data_ov020_02201f2c[];
extern u8 data_ov020_022023cc[];

void func_ov020_02201700(Obj *self) {
    s32 file[68];
    char name[16];
    s16 i;

    for (i = 0; i < 0x15; i++) {
        func_020840a4(data_020fea78, 6, i, 1, 1);
        func_02083870(data_020fea78, 6, i);
    }
    func_0208b5e4(&self->unk_12E8);
    func_01ff9878(file);
    func_01ff9880(file, data_ov020_02201d4c, data_ov020_02201d34);
    for (i = 0; i < 5; i++) {
        func_020d0504(name, data_ov020_022023c4, data_ov020_02201f2c[i]);
        func_020833ec(data_020fea78, 6, i + 12, name, data_ov020_02201f2c[i], file);
        func_0208394c(data_020fea78, 6, i + 12, -1, -1);
    }
    func_0208b5ac(&self->unk_12E8, data_ov020_022023cc, 6, file);
    func_01ff98f8(file);
    func_01ff987c(file);
}
