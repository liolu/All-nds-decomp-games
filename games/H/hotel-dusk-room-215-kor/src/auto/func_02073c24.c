#include "m2c.h"

s32 func_02009834();
s32 func_02076dd4();
void func_0206e030();
void func_02073f84();
s32 func_020839b0();
extern M2C_UNK data_020fdc9a;
extern M2C_UNK data_0210c074;
extern u8 data_021f4fb0;
extern M2C_UNK data_021f5128;
extern M2C_UNK data_021f5078;
extern M2C_UNK data_021f5068;

void func_02073c24(void *arg0) {
    u8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u8 *, 0x305);
    switch (temp_r1) {
        case 0:
            if ((data_021f4fb0 != 0) && (temp_r1 != 2)) {
                if (M2C_FIELD(arg0, u8 *, 0x315) == 1) {
                    if (func_02009834(&data_020fdc9a, &data_021f5128) != 0) {
                        func_0206e030(arg0, 1, 2, func_02076dd4(arg0, 2, 0x10, 0x14), 0x600);
                        func_02073f84(arg0, 4);
                        return;
                    }
                    if (func_02009834(&data_020fdc9a, &data_021f5068) == 0) {
                        return;
                    }
                    func_0206e030(arg0, 1, 2, func_02076dd4(arg0, 2, 8, 0xD), 0x600);
                    func_02073f84(arg0, 5);
                    return;
                }
                if (func_020839b0(&data_0210c074, 1) != 0) {
                    return;
                }
                if (func_02009834(&data_020fdc9a, &data_021f5128) != 0) {
                    func_0206e030(arg0, 1, 2, func_02076dd4(arg0, 2, 0x12, 0x16), 0x600);
                    func_02073f84(arg0, 3);
                    return;
                }
                if (func_02009834(&data_020fdc9a, &data_021f5068) != 0) {
                    func_0206e030(arg0, 1, 2, func_02076dd4(arg0, 2, 0xD, 0x11), 0x600);
                    func_02073f84(arg0, 4);
                    return;
                }
                if (func_02009834(&data_020fdc9a, &data_021f5078) == 0) {
                    return;
                }
                func_0206e030(arg0, 1, 2, func_02076dd4(arg0, 2, 8, 0xC), 0x600);
                func_02073f84(arg0, 5);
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
