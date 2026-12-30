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
s32 func_020833ec(void *, s32, s16, void *, void *, File *);
s32 func_0208394c(void *, s32, s16, s32, s32);
s32 func_02083870(void *, s32, s16);
s32 func_020840a4(void *, s32, s16, s32, u8);
void func_0208b5e4(Part *);
extern u8 data_020fea78[];
extern u8 data_ov020_02201d34[];
extern u8 data_ov020_02201d4c[];
extern u8 data_ov020_022023dc[];
extern u8 data_ov020_022023e8[];
extern u8 data_ov020_022023f4[];
extern u8 data_ov020_02202400[];
extern u8 data_ov020_02202408[];
extern u8 data_ov020_02202414[];
extern u8 data_ov020_02202424[];
extern u8 data_ov020_02202434[];
extern u8 data_ov020_02202444[];
extern u8 data_ov020_02202454[];
extern u8 data_ov020_02202464[];
extern u8 data_ov020_02202470[];
extern u8 data_ov020_0220247c[];
extern u8 data_ov020_02202488[];

void func_ov020_02201850(Obj *self) {
    File file;
    s16 i;

    for (i = 0; i < 0x15; i++) {
        func_020840a4(data_020fea78, 6, i, 1, 1);
        func_02083870(data_020fea78, 6, i);
    }
    func_0208b5e4(&self->unk_12E8);
    func_01ff9878(&file);
    func_01ff9880(&file, data_ov020_02201d4c, data_ov020_02201d34);
    func_020833ec(data_020fea78, 6, 1, data_ov020_022023dc, 0, &file);
    func_0208394c(data_020fea78, 6, 1, -1, -1);
    func_020833ec(data_020fea78, 6, 2, data_ov020_022023e8, 0, &file);
    func_0208394c(data_020fea78, 6, 2, -1, -1);
    func_020833ec(data_020fea78, 6, 3, data_ov020_022023f4, 0, &file);
    func_0208394c(data_020fea78, 6, 3, -1, -1);
    func_020833ec(data_020fea78, 6, 4, data_ov020_02202400, 0, &file);
    func_0208394c(data_020fea78, 6, 4, -1, -1);
    func_020833ec(data_020fea78, 6, 5, data_ov020_02202408, 0, &file);
    func_0208394c(data_020fea78, 6, 5, -1, -1);
    func_020833ec(data_020fea78, 6, 7, data_ov020_02202414, 0, &file);
    func_0208394c(data_020fea78, 6, 7, -1, -1);
    func_020833ec(data_020fea78, 6, 8, data_ov020_02202424, 0, &file);
    func_0208394c(data_020fea78, 6, 8, -1, -1);
    func_020833ec(data_020fea78, 6, 9, data_ov020_02202434, 0, &file);
    func_0208394c(data_020fea78, 6, 9, -1, -1);
    func_020833ec(data_020fea78, 6, 10, data_ov020_02202444, 0, &file);
    func_0208394c(data_020fea78, 6, 10, -1, -1);
    func_020833ec(data_020fea78, 6, 11, data_ov020_02202454, 0, &file);
    func_0208394c(data_020fea78, 6, 11, -1, -1);
    func_020833ec(data_020fea78, 6, 17, data_ov020_02202464, 0, &file);
    func_0208394c(data_020fea78, 6, 17, -1, -1);
    func_020833ec(data_020fea78, 6, 18, data_ov020_02202470, 0, &file);
    func_0208394c(data_020fea78, 6, 18, -1, -1);
    func_020833ec(data_020fea78, 6, 19, data_ov020_0220247c, 0, &file);
    func_0208394c(data_020fea78, 6, 19, -1, -1);
    func_020833ec(data_020fea78, 6, 20, data_ov020_02202488, 0, &file);
    func_0208394c(data_020fea78, 6, 20, -1, -1);
    func_01ff98f8(&file);
    func_01ff987c(&file);
}
