#include "m2c.h"

void func_02007de0();
void func_02085468();
s32 func_02084c34();
void func_0208a21c();
void func_0208b6e8();
extern M2C_UNK data_020e480c;
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02101a58;
extern M2C_UNK data_02105024;

void func_02089054(void *arg0) {
    s16 temp_r1;

    if (M2C_FIELD(arg0, u8 *, 0x84) != 0) {
        func_02007de0(&data_02100ee8);
        M2C_FIELD(arg0, u8 *, 0x84) = 0U;
    }
    M2C_FIELD(arg0, s32 *, 0x14) = -1;
    M2C_FIELD(arg0, s32 *, 0x10) = -1;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    func_02085468(&data_02101a58, (s32) (s16) * ((M2C_UNK *) ((s8 *) &data_020e480c + (M2C_FIELD(arg0, s16 *, 4) * 4))),
                  (s32) (s16) M2C_FIELD(arg0, s32 *, 0), 1, 1);
    func_02084c34(&data_02101a58, (s32) (s16) * ((M2C_UNK *) ((s8 *) &data_020e480c + (M2C_FIELD(arg0, s16 *, 4) * 4))),
                  (s32) (s16) M2C_FIELD(arg0, s32 *, 0));
    func_02085468(&data_02101a58, (s32) (s16) * ((M2C_UNK *) ((s8 *) &data_020e480c + (M2C_FIELD(arg0, s16 *, 4) * 4))),
                  (s32) (s16) (M2C_FIELD(arg0, s32 *, 0) + 0x64), 1, 1);
    func_02084c34(&data_02101a58, (s32) (s16) * ((M2C_UNK *) ((s8 *) &data_020e480c + (M2C_FIELD(arg0, s16 *, 4) * 4))),
                  (s32) (s16) (M2C_FIELD(arg0, s32 *, 0) + 0x64));
    if (M2C_FIELD(arg0, s16 *, 0x26) != 0) {
        M2C_FIELD(arg0, s16 *, 0x26) = 0;
        func_0208a21c(M2C_FIELD(arg0, s32 *, 0x98));
    }
    temp_r1 = M2C_FIELD(arg0, s16 *, 0x126);
    if (temp_r1 != -1) {
        func_0208b6e8(&data_02105024, (s32) (u16) temp_r1, (s32) (u8) M2C_FIELD(arg0, s32 *, 0));
        M2C_FIELD(arg0, s16 *, 0x126) = -1;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s16 *, 8)    = 0;
    M2C_FIELD(arg0, s16 *, 6)    = 0;
}
