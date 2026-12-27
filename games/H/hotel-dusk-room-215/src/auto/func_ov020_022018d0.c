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
s32 func_02082f9c(void *, s32, s16, void *, void *, File *);
s32 func_020834fc(void *, s32, s16, s32, s32);
s32 func_02083420(void *, s32, s16);
s32 func_02083c54(void *, s32, s16, s32, u8);
void func_0208b518(Part *);
extern u8 data_020fe578[];
extern u8 data_ov020_02201db4[];
extern u8 data_ov020_02201dcc[];
extern u8 data_ov020_02202468[];
extern u8 data_ov020_02202474[];
extern u8 data_ov020_02202480[];
extern u8 data_ov020_0220248c[];
extern u8 data_ov020_02202494[];
extern u8 data_ov020_022024a0[];
extern u8 data_ov020_022024b0[];
extern u8 data_ov020_022024c0[];
extern u8 data_ov020_022024d0[];
extern u8 data_ov020_022024e0[];
extern u8 data_ov020_022024f0[];
extern u8 data_ov020_022024fc[];
extern u8 data_ov020_02202508[];
extern u8 data_ov020_02202514[];

void func_ov020_022018d0(Obj *self) {
    File file;
    s16 i;

    for (i = 0; i < 0x15; i++) {
        func_02083c54(data_020fe578, 6, i, 1, 1);
        func_02083420(data_020fe578, 6, i);
    }
    func_0208b518(&self->unk_12E8);
    func_01ff9878(&file);
    func_01ff9880(&file, data_ov020_02201dcc, data_ov020_02201db4);
    func_02082f9c(data_020fe578, 6, 1, data_ov020_02202468, 0, &file);
    func_020834fc(data_020fe578, 6, 1, -1, -1);
    func_02082f9c(data_020fe578, 6, 2, data_ov020_02202474, 0, &file);
    func_020834fc(data_020fe578, 6, 2, -1, -1);
    func_02082f9c(data_020fe578, 6, 3, data_ov020_02202480, 0, &file);
    func_020834fc(data_020fe578, 6, 3, -1, -1);
    func_02082f9c(data_020fe578, 6, 4, data_ov020_0220248c, 0, &file);
    func_020834fc(data_020fe578, 6, 4, -1, -1);
    func_02082f9c(data_020fe578, 6, 5, data_ov020_02202494, 0, &file);
    func_020834fc(data_020fe578, 6, 5, -1, -1);
    func_02082f9c(data_020fe578, 6, 7, data_ov020_022024a0, 0, &file);
    func_020834fc(data_020fe578, 6, 7, -1, -1);
    func_02082f9c(data_020fe578, 6, 8, data_ov020_022024b0, 0, &file);
    func_020834fc(data_020fe578, 6, 8, -1, -1);
    func_02082f9c(data_020fe578, 6, 9, data_ov020_022024c0, 0, &file);
    func_020834fc(data_020fe578, 6, 9, -1, -1);
    func_02082f9c(data_020fe578, 6, 10, data_ov020_022024d0, 0, &file);
    func_020834fc(data_020fe578, 6, 10, -1, -1);
    func_02082f9c(data_020fe578, 6, 11, data_ov020_022024e0, 0, &file);
    func_020834fc(data_020fe578, 6, 11, -1, -1);
    func_02082f9c(data_020fe578, 6, 17, data_ov020_022024f0, 0, &file);
    func_020834fc(data_020fe578, 6, 17, -1, -1);
    func_02082f9c(data_020fe578, 6, 18, data_ov020_022024fc, 0, &file);
    func_020834fc(data_020fe578, 6, 18, -1, -1);
    func_02082f9c(data_020fe578, 6, 19, data_ov020_02202508, 0, &file);
    func_020834fc(data_020fe578, 6, 19, -1, -1);
    func_02082f9c(data_020fe578, 6, 20, data_ov020_02202514, 0, &file);
    func_020834fc(data_020fe578, 6, 20, -1, -1);
    func_01ff98f8(&file);
    func_01ff987c(&file);
}
