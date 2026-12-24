#include "m2c.h"

void func_0208374c();
extern M2C_UNK data_020fe578;

s32 func_0201b92c(s32 arg0) {
    s16 temp_r0_2;
    void *temp_r0;
    void *temp_r0_3;
    void *temp_r0_4;
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 4);
    if (M2C_FIELD(temp_r1, s16 *, 6) == 4) {
        func_0208374c(&data_020fe578, arg0 + 8);
        func_0208374c(&data_020fe578, arg0 + 0x2C);
        temp_r0_4                      = M2C_FIELD(arg0, void **, 4);
        M2C_FIELD(temp_r0_4, s16 *, 6) = 1;
        return (s32) temp_r0_4;
    }
    temp_r0_2 = M2C_FIELD(temp_r1, s16 *, 0xA);
    if (temp_r0_2 == 2) {
        func_0208374c(&data_020fe578, arg0 + 0x50);
        M2C_FIELD(M2C_FIELD(arg0, void **, 4), s8 *, 0x20) = 1;
        temp_r0_3                                          = M2C_FIELD(arg0, void **, 4);
        M2C_FIELD(temp_r0_3, s16 *, 0xA)                   = 3;
        return (s32) temp_r0_3;
    }
    if (temp_r0_2 != 7) {
        return (s32) temp_r0_2;
    }
    func_0208374c(&data_020fe578, arg0 + 0x74);
    func_0208374c(&data_020fe578, arg0 + 0x98);
    M2C_FIELD(M2C_FIELD(arg0, void **, 4), s8 *, 0x21) = 1;
    temp_r0                                            = M2C_FIELD(arg0, void **, 4);
    M2C_FIELD(temp_r0, s16 *, 0xA)                     = 8;
    return (s32) temp_r0;
}
