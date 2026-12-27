#include "m2c.h"

typedef struct {
    u8 unk_000[0x300];
    s16 unk_300[4];
} Obj;

void func_01ff9878();
void func_01ff987c();
void func_01ff9880();
void func_01ff98f8();
void func_02082f9c();
void func_020834fc();
s32 func_ov034_022055dc(Obj *, u16);
extern u8 data_020fe578[];
extern s32 data_ov034_0220590c[][4];
extern u8 data_ov034_02205a40[];
extern u8 data_ov034_02205a60[];
extern u8 data_ov034_02205d3c[];

void func_ov034_021fdd84(Obj *arg0) {
    s32 file[68];
    s32 i;
    s32 name;

    func_01ff9878(file);
    func_01ff9880(file, data_ov034_02205a40, data_ov034_02205a60);
    for (i = 0; i < 4; i++) {
        if (func_ov034_022055dc(arg0, i) != 0) {
            arg0->unk_300[i] = i + 0x22;
            name             = data_ov034_0220590c[0][i];
        } else {
            arg0->unk_300[i] = i + 0x26;
            name             = data_ov034_0220590c[1][i];
        }
        func_02082f9c(data_020fe578, 6, arg0->unk_300[i], name, data_ov034_02205d3c, file);
        func_020834fc(data_020fe578, 6, arg0->unk_300[i], -1, -1);
    }
    func_01ff98f8(file);
    func_01ff987c(file);
}
