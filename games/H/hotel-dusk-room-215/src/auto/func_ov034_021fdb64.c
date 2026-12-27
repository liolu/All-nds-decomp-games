#include "m2c.h"

void func_01ff9878();
void func_01ff987c();
void func_01ff9880();
void func_01ff98f8();
s32 func_02082f9c();
s32 func_020834fc();
s32 func_02098bec();
extern u8 data_020fe578[];
extern u8 data_0211018c[];
extern u8 data_ov034_02205a40[];
extern u8 data_ov034_02205a60[];
extern u8 data_ov034_02205ca4[];
extern u8 data_ov034_02205cb4[];
extern u8 data_ov034_02205cbc[];
extern u8 data_ov034_02205ccc[];
extern u8 data_ov034_02205cd4[];
extern u8 data_ov034_02205ce4[];
extern u8 data_ov034_02205cec[];
extern u8 data_ov034_02205cfc[];
extern u8 data_ov034_02205d04[];
extern u8 data_ov034_02205d14[];
extern u8 data_ov034_02205d1c[];
extern u8 data_ov034_02205d2c[];

void func_ov034_021fdb64(void *arg0) {
    s32 file[68];

    func_01ff9878(file);
    func_01ff9880(file, data_ov034_02205a40, data_ov034_02205a60);
    func_02082f9c(data_020fe578, 6, 0x1A, data_ov034_02205ca4, data_ov034_02205cb4, file);
    func_020834fc(data_020fe578, 6, 0x1A, -1, -1);
    func_02082f9c(data_020fe578, 6, 0x1D, data_ov034_02205cbc, data_ov034_02205ccc, file);
    func_020834fc(data_020fe578, 6, 0x1D, -1, -1);
    func_02082f9c(data_020fe578, 6, 0x1E, data_ov034_02205cd4, data_ov034_02205ce4, file);
    func_020834fc(data_020fe578, 6, 0x1E, -1, -1);
    func_02082f9c(data_020fe578, 6, 0x1F, data_ov034_02205cec, data_ov034_02205cfc, file);
    func_020834fc(data_020fe578, 6, 0x1F, -1, -1);
    func_02082f9c(data_020fe578, 6, 0x20, data_ov034_02205d04, data_ov034_02205d14, file);
    func_020834fc(data_020fe578, 6, 0x20, -1, -1);
    if (func_02098bec(data_0211018c) != 0) {
        func_02082f9c(data_020fe578, 6, 0x21, data_ov034_02205d1c, 0, file);
        func_020834fc(data_020fe578, 6, 0x21, -1, -1);
    } else {
        func_02082f9c(data_020fe578, 6, 0x21, data_ov034_02205d2c, 0, file);
        func_020834fc(data_020fe578, 6, 0x21, -1, -1);
    }
    func_01ff98f8(file);
    func_01ff987c(file);
}
