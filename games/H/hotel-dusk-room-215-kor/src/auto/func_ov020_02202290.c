#include "m2c.h"

typedef struct {
    s32 unk_00[8];
} Part;

typedef struct {
    u8 pad[0x12E8];
    Part unk_12E8;
} Obj;

typedef struct {
    s32 w[68];
} File;

s32 func_01ff9878(File *);
void func_01ff987c(File *);
s32 func_01ff9880(File *, void *, void *);
s32 func_01ff98f8(File *);
s32 func_02083cbc(void *, s32, s16, void *, void *, File *);
s32 func_0208421c(void *, s32, s16, s32, s32);
s32 func_02084140(void *, s32, s16);
s32 func_02084974(void *, s32, s16, s32, u8);
void func_0208cd80(Part *);
extern u8 data_020fe9bc[];
extern u8 data_ov020_0220276c[];
extern u8 data_ov020_02202784[];
extern u8 data_ov020_02202e24[];
extern u8 data_ov020_02202e30[];
extern u8 data_ov020_02202e3c[];
extern u8 data_ov020_02202e48[];
extern u8 data_ov020_02202e50[];
extern u8 data_ov020_02202e5c[];
extern u8 data_ov020_02202e6c[];
extern u8 data_ov020_02202e7c[];
extern u8 data_ov020_02202e8c[];
extern u8 data_ov020_02202e9c[];
extern u8 data_ov020_02202eac[];
extern u8 data_ov020_02202eb8[];
extern u8 data_ov020_02202ec4[];
extern u8 data_ov020_02202ed0[];

void func_ov020_02202290(Obj *self) {
    File file;
    s16 i;

    for (i = 0; i < 0x15; i++) {
        func_02084974(data_020fe9bc, 6, i, 1, 1);
        func_02084140(data_020fe9bc, 6, i);
    }
    func_0208cd80(&self->unk_12E8);
    func_01ff9878(&file);
    func_01ff9880(&file, data_ov020_02202784, data_ov020_0220276c);
    func_02083cbc(data_020fe9bc, 6, 1, data_ov020_02202e24, 0, &file);
    func_0208421c(data_020fe9bc, 6, 1, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 2, data_ov020_02202e30, 0, &file);
    func_0208421c(data_020fe9bc, 6, 2, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 3, data_ov020_02202e3c, 0, &file);
    func_0208421c(data_020fe9bc, 6, 3, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 4, data_ov020_02202e48, 0, &file);
    func_0208421c(data_020fe9bc, 6, 4, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 5, data_ov020_02202e50, 0, &file);
    func_0208421c(data_020fe9bc, 6, 5, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 7, data_ov020_02202e5c, 0, &file);
    func_0208421c(data_020fe9bc, 6, 7, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 8, data_ov020_02202e6c, 0, &file);
    func_0208421c(data_020fe9bc, 6, 8, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 9, data_ov020_02202e7c, 0, &file);
    func_0208421c(data_020fe9bc, 6, 9, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 10, data_ov020_02202e8c, 0, &file);
    func_0208421c(data_020fe9bc, 6, 10, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 11, data_ov020_02202e9c, 0, &file);
    func_0208421c(data_020fe9bc, 6, 11, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 17, data_ov020_02202eac, 0, &file);
    func_0208421c(data_020fe9bc, 6, 17, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 18, data_ov020_02202eb8, 0, &file);
    func_0208421c(data_020fe9bc, 6, 18, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 19, data_ov020_02202ec4, 0, &file);
    func_0208421c(data_020fe9bc, 6, 19, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 20, data_ov020_02202ed0, 0, &file);
    func_0208421c(data_020fe9bc, 6, 20, -1, -1);
    func_01ff98f8(&file);
    func_01ff987c(&file);
}
