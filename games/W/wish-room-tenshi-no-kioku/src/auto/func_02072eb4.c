#include "m2c.h"

s32 func_02009844();
s32 func_020762d8();
void func_0206d614();
void func_02073214();
s32 func_020830e0();
extern M2C_UNK data_020fdd5a;
extern M2C_UNK data_0210bc88;
extern u8 data_021f4ba4;
extern M2C_UNK data_021f4c5c;
extern M2C_UNK data_021f4c6c;
extern M2C_UNK data_021f4cbc;

void func_02072eb4(void *arg0) {
    u8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u8 *, 0x305);
    switch (temp_r1) {
        case 0:
            if ((data_021f4ba4 != 0) && (temp_r1 != 2)) {
                if (M2C_FIELD(arg0, u8 *, 0x315) == 1) {
                    if (func_02009844(&data_020fdd5a, &data_021f4c5c) != 0) {
                        func_0206d614(arg0, 1, 2, func_020762d8(arg0, 2, 0x10, 0x14), 0x600);
                        func_02073214(arg0, 4);
                        return;
                    }
                    if (func_02009844(&data_020fdd5a, &data_021f4cbc) == 0) {
                        return;
                    }
                    func_0206d614(arg0, 1, 2, func_020762d8(arg0, 2, 8, 0xD), 0x600);
                    func_02073214(arg0, 5);
                    return;
                }
                if (func_020830e0(&data_0210bc88, 1) != 0) {
                    return;
                }
                if (func_02009844(&data_020fdd5a, &data_021f4c5c) != 0) {
                    func_0206d614(arg0, 1, 2, func_020762d8(arg0, 2, 0x12, 0x16), 0x600);
                    func_02073214(arg0, 3);
                    return;
                }
                if (func_02009844(&data_020fdd5a, &data_021f4cbc) != 0) {
                    func_0206d614(arg0, 1, 2, func_020762d8(arg0, 2, 0xD, 0x11), 0x600);
                    func_02073214(arg0, 4);
                    return;
                }
                if (func_02009844(&data_020fdd5a, &data_021f4c6c) == 0) {
                    return;
                }
                func_0206d614(arg0, 1, 2, func_020762d8(arg0, 2, 8, 0xC), 0x600);
                func_02073214(arg0, 5);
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
