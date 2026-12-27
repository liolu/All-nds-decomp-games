#include "m2c.h"
extern "C" {
M2C_UNK func_02025978(...);
M2C_UNK func_02025990(...);
M2C_UNK func_020259ac(...);
s32 func_02025b2c(...);
u32 func_020ac308(...);
s32 func_020ac31c(...);
M2C_UNK func_0214d684(...);
extern M2C_UNK data_0217f9ac;
extern M2C_UNK data_0219584c;
extern M2C_UNK data_02195860;
extern M2C_UNK data_02195874;
extern s8 *data_021cba20;

void func_020c5874(M2C_UNK arg0) {
    s32 sp0[2];
    s32 temp_r6;
    u32 temp_r4;
    u8 temp_r4_2;
    u8 temp_r4_3;
    u8 temp_r7;

    temp_r4 = (u32) (func_020ac308());
    func_02025978(sp0);
    func_020259ac(sp0, 0, 0xB);
    switch (temp_r4) {
        default:
            break;
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
            temp_r4_2 = (u8) (M2C_FIELD(data_021cba20, u8 *, 0x8e60));
            func_0214d684(arg0, *((M2C_UNK *) ((s8 *) &data_02195860 + ((temp_r4_2 - 1) * 4))),
                          func_02025b2c(sp0, temp_r4 + 0x196));
            break;
        case 10:
        case 11:
        case 12:
        case 13:
        case 14:
        case 15:
        case 16:
        case 17:
        case 18:
        case 19:
            temp_r4_3 = (u8) (M2C_FIELD(data_021cba20, u8 *, 0x8e60));
            func_0214d684(arg0, *((M2C_UNK *) ((s8 *) &data_02195874 + ((temp_r4_3 - 1) * 4))),
                          func_02025b2c(sp0, temp_r4 + 0x196));
            break;
        case 20:
        case 21:
        case 22:
        case 23:
        case 24:
        case 25:
        case 26:
        case 27:
        case 28:
        case 29:
        case 30:
        case 31:
        case 32:
        case 33:
        case 34:
        case 35:
        case 36:
        case 37:
        case 38:
        case 39:
        case 40:
            temp_r7 = (u8) (M2C_FIELD(data_021cba20, u8 *, 0x8e60));
            temp_r6 = (s32) (func_02025b2c(sp0, func_020ac31c() + 0x126));
            func_0214d684(arg0, *((M2C_UNK *) ((s8 *) &data_0219584c + ((temp_r7 - 1) * 4))), temp_r6,
                          func_02025b2c(sp0, temp_r4 + 0x196));
            break;
    }
    (*(s32 **) sp0) = &data_0217f9ac;
    func_02025990(sp0);
}
}
