#include "m2c.h"

M2C_UNK func_0208a778(); /* extern */
M2C_UNK func_0208a7c0(); /* extern */
M2C_UNK func_0208a7d8();                /* extern */
M2C_UNK func_0208a948(); /* extern */
s32 func_02098d00();                       /* extern */
s32 _fadd();                        /* extern */
s32 _fdiv();                    /* extern */
s32 _fmul();                        /* extern */
extern M2C_UNK data_02107b98;

void func_ov004_02201a64(s32 arg0, s32 arg1, s32 arg2, M2C_UNK arg3) {
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r7;
    s32 var_r10;
    s32 var_r9;

    var_r10 = arg1;
    var_r9  = arg2;
    if (func_02098d00(&data_02107b98) != 0) {
        var_r10 = _fmul(var_r10, 0xBF800000);
        var_r9  = _fmul(var_r9, 0xBF800000);
    }
    func_0208a778(arg0 + 0x960, 0, 0, 0);
    func_0208a7c0(arg0 + 0x960, 0, 0, 0xFF, 0xBF);
    func_0208a7d8(arg0 + 0x960, 0);
    temp_r7 = _fadd(_fdiv(0xBFAAE3DA, arg3), var_r10);
    temp_r6 = _fadd(_fdiv(0xBF800000, arg3), var_r9);
    temp_r5 = _fadd(_fdiv(0x3FAAE3DA, arg3), var_r10);
    func_0208a948(arg0 + 0x960, temp_r7, temp_r6, temp_r5, _fadd(_fdiv(0x3F800000, arg3), var_r9), 0x3DCCCCCD, 0x42700000);
}
