/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02007b24();
void func_02006150();
void func_02067854();
s32 func_02007bb8();
extern M2C_UNK data_020cdf78;
extern M2C_UNK data_020cdfa0;
extern M2C_UNK data_020cdfc8;
extern M2C_UNK data_020cdff0;
extern s32 data_020da770;

void func_020438e8(s32 arg0, s32 arg1) {
    M2C_UNK saved_reg_r4;
    s32 var_r4;
    s32 temp_r1;
    s32 temp_r1_2;
    u16 temp_r0;
    u32 temp_r0_2;

    var_r4                    = saved_reg_r4;
    M2C_FIELD(arg0, s32 *, 8) = arg1;
    temp_r1                   = M2C_FIELD(arg0, s32 *, 8);
    if ((temp_r1 >= 0) && (temp_r1 < (s32) M2C_FIELD(arg0, s32 *, 0x1EC)) &&
        (M2C_FIELD(((temp_r1 * 0xA) + arg0), u16 *, 0xC) != 0xFFFF)) {
        func_02007b24(arg0 + 0x1F0, 0, 0x5C);
        temp_r1_2 = (M2C_FIELD(arg0, s32 *, 8) * 0xA);
        temp_r1_2 = temp_r1_2 + (arg0);
        temp_r0   = M2C_FIELD(temp_r1_2, u16 *, 0xE);
        if (temp_r0 == 0) {
            func_02006150();
            temp_r0_2 = M2C_FIELD(arg0, u32 *, 4);
            switch (temp_r0_2) {
                default:
                    break;
                case 0:
                    var_r4 = (long) (&data_020cdf78);
                    break;
                case 1:
                    var_r4 = (long) (&data_020cdfa0);
                    break;
                case 2:
                    var_r4 = (long) (&data_020cdfc8);
                    break;
                case 3:
                    var_r4 = (long) (&data_020cdff0);
                    break;
            }
            func_02067854(var_r4, M2C_FIELD(((M2C_FIELD(arg0, s32 *, 8) * 0xA) + arg0), u16 *, 0x10) * 0x5C, arg0 + 0x1F0,
                          0x5C);
        } else if (temp_r0 == 1) {
            func_02007bb8((M2C_FIELD(temp_r1_2, u16 *, 0x10) * 0x5C) + data_020da770, arg0 + 0x1F0, 0x5C);
        }
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(((M2C_FIELD(arg0, s32 *, 8) * 0xA) + arg0), u8 *, 0x14);
    }
    M2C_FIELD(arg0, s8 *, 0x24C) = 0;
    M2C_FIELD(arg0, s8 *, 0x24D) = 0;
}
