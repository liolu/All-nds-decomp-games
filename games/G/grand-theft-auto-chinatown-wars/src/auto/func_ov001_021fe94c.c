/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov001_021ff7c0();
s32 func_ov001_021ff8f4();
s32 func_ov001_021ff5f8();
void func_ov001_021fe304();
s32 func_ov001_021ff8dc();
s32 func_ov001_021fea40();
s32 func_ov001_021fd740();
s32 func_ov001_021ff408();
void func_ov001_021fd750();
s32 func_ov001_021fe310();
s32 func_ov001_021ff89c();
extern M2C_UNK data_ov001_02219910;
extern M2C_UNK data_ov001_0221c080;
s32 func_ov001_021fe94c(void *arg0) {
    s32 spC[2];
    u16 *new_var;
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r0_2;
    new_var = (u16 *) (((s8 *) arg0) + 0x18);
    temp_r4 = arg0 + 0x18;
    func_ov001_021ff7c0(spC, arg0 + 0x10, 8);
    if (func_ov001_021ff5f8(spC, 8, &data_ov001_02219910, func_ov001_021ff8f4(&data_ov001_02219910)) == (-1)) {
        func_ov001_021fe304(2);
        return -0x64;
    }
    temp_r0 = func_ov001_021fea40(func_ov001_021ff8dc((s32) (*((u16 *) (((s8 *) arg0) + 6)))), spC);
    if (temp_r0 == 0) {
        if (func_ov001_021ff8dc((s32) (*((u16 *) (((s8 *) arg0) + 6)))) == 0x1000) {
            func_ov001_021ff7c0(&data_ov001_0221c080, spC, 8);
        }
        if (!(func_ov001_021ff8dc((s32) (*((u16 *) (((s8 *) arg0) + 0xC)))) & 0xF)) {
            return 0;
        }
        temp_r0   = func_ov001_021ff8dc((s32) (*new_var));
        temp_r0_2 = func_ov001_021fd740(temp_r0);
        if (!temp_r0_2) {
            func_ov001_021fe304(2);
            return 0x64;
        }
        if (func_ov001_021ff408(temp_r4 + 4, temp_r0_2, temp_r0, (s32) (*((u8 *) (((s8 *) arg0) + 0xE))), temp_r4 + 2,
                                &data_ov001_0221c080, 8) < 0) {
            func_ov001_021fd750(temp_r0_2);
            if (func_ov001_021fe310() == 2) {
                return 0x64;
            }
            return 0xC8;
        }
        func_ov001_021ff7c0(temp_r4, temp_r0_2, temp_r0);
        *((s16 *) (((s8 *) arg0) + 0xA)) = (s16) func_ov001_021ff89c((s32) ((u16) temp_r0));
        func_ov001_021fd750(temp_r0_2);
        temp_r0 = 0;
        return temp_r0;
    }
    return temp_r0;
}
