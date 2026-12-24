/* compiler: 1.2/sp3 */
#include "m2c.h"
extern "C" {
s32 func_0201452c(...);
s32 func_02006e9c(...);
s32 func_02006eb0(...);
void func_0201601c(...);
extern M2C_UNK data_020e2dc8;

void func_0207f354(s32 arg0) {
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r4;
    s32 temp_r0;

    if (func_0201452c(arg0, 0) == 0) {
        temp_r0                               = (u16) (~(1 << arg0));
        temp_r0_2                             = (s32) (func_02006e9c());
        M2C_FIELD(&data_020e2dc8, u16 *, 2)   = (u16) ((u16) (M2C_FIELD(&data_020e2dc8, u16 *, 2) & temp_r0));
        M2C_FIELD(&data_020e2dc8, u16 *, 4)   = (u16) ((u16) (M2C_FIELD(&data_020e2dc8, u16 *, 4) & temp_r0));
        M2C_FIELD(&data_020e2dc8, u16 *, 6)   = (u16) ((u16) (M2C_FIELD(&data_020e2dc8, u16 *, 6) & temp_r0));
        M2C_FIELD(&data_020e2dc8, u16 *, 8)   = (u16) ((u16) (M2C_FIELD(&data_020e2dc8, u16 *, 8) & temp_r0));
        M2C_FIELD(&data_020e2dc8, u16 *, 0xA) = (u16) ((u16) (M2C_FIELD(&data_020e2dc8, u16 *, 0xA) & temp_r0));
        M2C_FIELD(&data_020e2dc8, u16 *, 0xC) = (u16) ((u16) (M2C_FIELD(&data_020e2dc8, u16 *, 0xC) & temp_r0));
        func_02006eb0(temp_r0_2);
        func_0201601c(arg0);
        return;
    }
    temp_r0_3                           = (s32) (func_02006e9c());
    temp_r4                             = (s32) (~(1 << arg0));
    M2C_FIELD(&data_020e2dc8, u16 *, 4) = (u16) ((u16) (M2C_FIELD(&data_020e2dc8, u16 *, 4) & temp_r4));
    M2C_FIELD(&data_020e2dc8, u16 *, 2) = (u16) ((u16) (M2C_FIELD(&data_020e2dc8, u16 *, 2) & temp_r4));
    func_02006eb0(temp_r0_3);
}
}
