#include "m2c.h"

typedef struct {
    u8 unk_000[0x304];
    s16 unk_300[4];
} Obj;

void func_01ff9878();
void func_01ff987c();
void func_01ff9880();
void func_01ff98f8();
void func_02083cbc();
void func_0208421c();
s32 func_ov034_022060ec(Obj *, u16);
extern u8 data_020fe9bc[];
extern s32 data_ov034_022063e4[][4];
extern u8 data_ov034_022064fc[];
extern u8 data_ov034_0220651c[];
extern u8 data_ov034_022067f8[];

void func_ov034_021fe868(Obj *arg0) {
    s32 file[68];
    s32 i;
    s32 name;

    func_01ff9878(file);
    func_01ff9880(file, data_ov034_022064fc, data_ov034_0220651c);
    for (i = 0; i < 4; i++) {
        if (func_ov034_022060ec(arg0, i) != 0) {
            arg0->unk_300[i] = i + 0x22;
            name             = data_ov034_022063e4[0][i];
        } else {
            arg0->unk_300[i] = i + 0x26;
            name             = data_ov034_022063e4[1][i];
        }
        func_02083cbc(data_020fe9bc, 6, arg0->unk_300[i], name, data_ov034_022067f8, file);
        func_0208421c(data_020fe9bc, 6, arg0->unk_300[i], -1, -1);
    }
    func_01ff98f8(file);
    func_01ff987c(file);
}
