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
s32 func_020847b0(void *, s32, s16, void *, void *, File *);
s32 func_02084d10(void *, s32, s16, s32, s32);
s32 func_02084c34(void *, s32, s16);
s32 func_02085468(void *, s32, s16, s32, u8);
void func_0208cd2c(Part *);
extern u8 data_02101a58[];
extern u8 data_ov020_02205334[];
extern u8 data_ov020_0220534c[];
extern u8 data_ov020_02205a68[];
extern u8 data_ov020_02205a74[];
extern u8 data_ov020_02205a80[];
extern u8 data_ov020_02205a8c[];
extern u8 data_ov020_02205a94[];
extern u8 data_ov020_02205aa0[];
extern u8 data_ov020_02205ab0[];
extern u8 data_ov020_02205ac0[];
extern u8 data_ov020_02205ad0[];
extern u8 data_ov020_02205ae0[];
extern u8 data_ov020_02205af0[];
extern u8 data_ov020_02205afc[];
extern u8 data_ov020_02205b08[];
extern u8 data_ov020_02205b14[];

void func_ov020_02204e50(Obj *self) {
    File file;
    s16 i;

    for (i = 0; i < 0x15; i++) {
        func_02085468(data_02101a58, 6, i, 1, 1);
        func_02084c34(data_02101a58, 6, i);
    }
    func_0208cd2c(&self->unk_12E8);
    func_01ff9878(&file);
    func_01ff9880(&file, data_ov020_0220534c, data_ov020_02205334);
    func_020847b0(data_02101a58, 6, 1, data_ov020_02205a68, 0, &file);
    func_02084d10(data_02101a58, 6, 1, -1, -1);
    func_020847b0(data_02101a58, 6, 2, data_ov020_02205a74, 0, &file);
    func_02084d10(data_02101a58, 6, 2, -1, -1);
    func_020847b0(data_02101a58, 6, 3, data_ov020_02205a80, 0, &file);
    func_02084d10(data_02101a58, 6, 3, -1, -1);
    func_020847b0(data_02101a58, 6, 4, data_ov020_02205a8c, 0, &file);
    func_02084d10(data_02101a58, 6, 4, -1, -1);
    func_020847b0(data_02101a58, 6, 5, data_ov020_02205a94, 0, &file);
    func_02084d10(data_02101a58, 6, 5, -1, -1);
    func_020847b0(data_02101a58, 6, 7, data_ov020_02205aa0, 0, &file);
    func_02084d10(data_02101a58, 6, 7, -1, -1);
    func_020847b0(data_02101a58, 6, 8, data_ov020_02205ab0, 0, &file);
    func_02084d10(data_02101a58, 6, 8, -1, -1);
    func_020847b0(data_02101a58, 6, 9, data_ov020_02205ac0, 0, &file);
    func_02084d10(data_02101a58, 6, 9, -1, -1);
    func_020847b0(data_02101a58, 6, 10, data_ov020_02205ad0, 0, &file);
    func_02084d10(data_02101a58, 6, 10, -1, -1);
    func_020847b0(data_02101a58, 6, 11, data_ov020_02205ae0, 0, &file);
    func_02084d10(data_02101a58, 6, 11, -1, -1);
    func_020847b0(data_02101a58, 6, 17, data_ov020_02205af0, 0, &file);
    func_02084d10(data_02101a58, 6, 17, -1, -1);
    func_020847b0(data_02101a58, 6, 18, data_ov020_02205afc, 0, &file);
    func_02084d10(data_02101a58, 6, 18, -1, -1);
    func_020847b0(data_02101a58, 6, 19, data_ov020_02205b08, 0, &file);
    func_02084d10(data_02101a58, 6, 19, -1, -1);
    func_020847b0(data_02101a58, 6, 20, data_ov020_02205b14, 0, &file);
    func_02084d10(data_02101a58, 6, 20, -1, -1);
    func_01ff98f8(&file);
    func_01ff987c(&file);
}
