#include "m2c.h"

void func_01ff9878();
void func_01ff987c();
void func_01ff9880();
void func_01ff98f8();
s32 func_020833ec();
s32 func_0208394c();
s32 func_02098bf4();
extern u8 data_020fea78[];
extern u8 data_0211020c[];
extern u8 data_ov034_02205c00[];
extern u8 data_ov034_02205c20[];
extern u8 data_ov034_02205e64[];
extern u8 data_ov034_02205e74[];
extern u8 data_ov034_02205e7c[];
extern u8 data_ov034_02205e8c[];
extern u8 data_ov034_02205e94[];
extern u8 data_ov034_02205ea4[];
extern u8 data_ov034_02205eac[];
extern u8 data_ov034_02205ebc[];
extern u8 data_ov034_02205ec4[];
extern u8 data_ov034_02205ed4[];
extern u8 data_ov034_02205edc[];
extern u8 data_ov034_02205eec[];

void func_ov034_021fdbd4(void *arg0) {
    s32 file[68];

    func_01ff9878(file);
    func_01ff9880(file, data_ov034_02205c00, data_ov034_02205c20);
    func_020833ec(data_020fea78, 6, 0x1A, data_ov034_02205e64, data_ov034_02205e74, file);
    func_0208394c(data_020fea78, 6, 0x1A, -1, -1);
    func_020833ec(data_020fea78, 6, 0x1D, data_ov034_02205e7c, data_ov034_02205e8c, file);
    func_0208394c(data_020fea78, 6, 0x1D, -1, -1);
    func_020833ec(data_020fea78, 6, 0x1E, data_ov034_02205e94, data_ov034_02205ea4, file);
    func_0208394c(data_020fea78, 6, 0x1E, -1, -1);
    func_020833ec(data_020fea78, 6, 0x1F, data_ov034_02205eac, data_ov034_02205ebc, file);
    func_0208394c(data_020fea78, 6, 0x1F, -1, -1);
    func_020833ec(data_020fea78, 6, 0x20, data_ov034_02205ec4, data_ov034_02205ed4, file);
    func_0208394c(data_020fea78, 6, 0x20, -1, -1);
    if (func_02098bf4(data_0211020c) != 0) {
        func_020833ec(data_020fea78, 6, 0x21, data_ov034_02205edc, 0, file);
        func_0208394c(data_020fea78, 6, 0x21, -1, -1);
    } else {
        func_020833ec(data_020fea78, 6, 0x21, data_ov034_02205eec, 0, file);
        func_0208394c(data_020fea78, 6, 0x21, -1, -1);
    }
    func_01ff98f8(file);
    func_01ff987c(file);
}
