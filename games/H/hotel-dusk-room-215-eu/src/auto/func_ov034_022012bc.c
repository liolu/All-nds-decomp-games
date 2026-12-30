#include "m2c.h"

typedef struct {
    u8 unk_000[0x304];
    s16 unk_300[4];
} Obj;

void func_01ff9878();
void func_01ff987c();
void func_01ff9880();
void func_01ff98f8();
void func_020847b0();
void func_02084d10();
s32 func_ov034_02208c64(Obj *, u16);
extern u8 data_02101a58[];
extern s32 data_ov034_02208f8c[][4];
extern u8 data_ov034_022090c0[];
extern u8 data_ov034_022090e0[];
extern u8 data_ov034_022093bc[];

void func_ov034_022012bc(Obj *arg0) {
    s32 file[68];
    s32 i;
    s32 name;

    func_01ff9878(file);
    func_01ff9880(file, data_ov034_022090c0, data_ov034_022090e0);
    for (i = 0; i < 4; i++) {
        if (func_ov034_02208c64(arg0, i) != 0) {
            arg0->unk_300[i] = i + 0x22;
            name             = data_ov034_02208f8c[0][i];
        } else {
            arg0->unk_300[i] = i + 0x26;
            name             = data_ov034_02208f8c[1][i];
        }
        func_020847b0(data_02101a58, 6, arg0->unk_300[i], name, data_ov034_022093bc, file);
        func_02084d10(data_02101a58, 6, arg0->unk_300[i], -1, -1);
    }
    func_01ff98f8(file);
    func_01ff987c(file);
}
