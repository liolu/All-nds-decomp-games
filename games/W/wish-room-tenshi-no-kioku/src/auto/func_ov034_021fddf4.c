#include "m2c.h"

typedef struct {
    u8 unk_000[0x304];
    s16 unk_300[4];
} Obj;

void func_01ff9878();
void func_01ff987c();
void func_01ff9880();
void func_01ff98f8();
void func_020833ec();
void func_0208394c();
s32 func_ov034_0220578c(Obj *, u16);
extern u8 data_020fea78[];
extern s32 data_ov034_02205acc[][4];
extern u8 data_ov034_02205c00[];
extern u8 data_ov034_02205c20[];
extern u8 data_ov034_02205efc[];

void func_ov034_021fddf4(Obj *arg0) {
    s32 file[68];
    s32 i;
    s32 name;

    func_01ff9878(file);
    func_01ff9880(file, data_ov034_02205c00, data_ov034_02205c20);
    for (i = 0; i < 4; i++) {
        if (func_ov034_0220578c(arg0, i) != 0) {
            arg0->unk_300[i] = i + 0x22;
            name             = data_ov034_02205acc[0][i];
        } else {
            arg0->unk_300[i] = i + 0x26;
            name             = data_ov034_02205acc[1][i];
        }
        func_020833ec(data_020fea78, 6, arg0->unk_300[i], name, data_ov034_02205efc, file);
        func_0208394c(data_020fea78, 6, arg0->unk_300[i], -1, -1);
    }
    func_01ff98f8(file);
    func_01ff987c(file);
}
