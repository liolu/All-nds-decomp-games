#include "m2c.h"

s32 func_0200985c();
s32 func_02075e88();
void func_0206d198();
void func_02072d98();
s32 func_02082c90();
extern M2C_UNK data_020fd85a;
extern M2C_UNK data_0210bc08;
extern u8 data_021f4b24;
extern M2C_UNK data_021f4bdc;
extern M2C_UNK data_021f4bec;
extern M2C_UNK data_021f4c3c;

void func_02072a38(void *arg0) {
    u8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u8 *, 0x305);
    switch (temp_r1) {
        case 0:
            if ((data_021f4b24 != 0) && (temp_r1 != 2)) {
                if (M2C_FIELD(arg0, u8 *, 0x315) == 1) {
                    if (func_0200985c(&data_020fd85a, &data_021f4bdc) != 0) {
                        func_0206d198(arg0, 1, 2, func_02075e88(arg0, 2, 0x10, 0x14), 0x600);
                        func_02072d98(arg0, 4);
                        return;
                    }
                    if (func_0200985c(&data_020fd85a, &data_021f4c3c) == 0) {
                        return;
                    }
                    func_0206d198(arg0, 1, 2, func_02075e88(arg0, 2, 8, 0xD), 0x600);
                    func_02072d98(arg0, 5);
                    return;
                }
                if (func_02082c90(&data_0210bc08, 1) != 0) {
                    return;
                }
                if (func_0200985c(&data_020fd85a, &data_021f4bdc) != 0) {
                    func_0206d198(arg0, 1, 2, func_02075e88(arg0, 2, 0x12, 0x16), 0x600);
                    func_02072d98(arg0, 3);
                    return;
                }
                if (func_0200985c(&data_020fd85a, &data_021f4c3c) != 0) {
                    func_0206d198(arg0, 1, 2, func_02075e88(arg0, 2, 0xD, 0x11), 0x600);
                    func_02072d98(arg0, 4);
                    return;
                }
                if (func_0200985c(&data_020fd85a, &data_021f4bec) == 0) {
                    return;
                }
                func_0206d198(arg0, 1, 2, func_02075e88(arg0, 2, 8, 0xC), 0x600);
                func_02072d98(arg0, 5);
                case 1:
                case 2:
                case 3:
                case 4:
                case 5:
                case 6:
                    return;
            }
            return;
    }
}
