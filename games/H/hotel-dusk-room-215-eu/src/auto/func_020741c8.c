#include "m2c.h"

s32 func_020098f0();
s32 func_020773d4();
void func_0206e3b0();
void func_02074528();
s32 func_020844a4();
extern M2C_UNK data_02100d3a;
extern M2C_UNK data_0210f110;
extern u8 data_021f8050;
extern M2C_UNK data_021f81c8;
extern M2C_UNK data_021f8118;
extern M2C_UNK data_021f8108;

void func_020741c8(void *arg0) {
    u8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u8 *, 0x305);
    switch (temp_r1) {
        case 0:
            if ((data_021f8050 != 0) && (temp_r1 != 2)) {
                if (M2C_FIELD(arg0, u8 *, 0x315) == 1) {
                    if (func_020098f0(&data_02100d3a, &data_021f81c8) != 0) {
                        func_0206e3b0(arg0, 1, 2, func_020773d4(arg0, 2, 0x10, 0x14), 0x600);
                        func_02074528(arg0, 4);
                        return;
                    }
                    if (func_020098f0(&data_02100d3a, &data_021f8108) == 0) {
                        return;
                    }
                    func_0206e3b0(arg0, 1, 2, func_020773d4(arg0, 2, 8, 0xD), 0x600);
                    func_02074528(arg0, 5);
                    return;
                }
                if (func_020844a4(&data_0210f110, 1) != 0) {
                    return;
                }
                if (func_020098f0(&data_02100d3a, &data_021f81c8) != 0) {
                    func_0206e3b0(arg0, 1, 2, func_020773d4(arg0, 2, 0x12, 0x16), 0x600);
                    func_02074528(arg0, 3);
                    return;
                }
                if (func_020098f0(&data_02100d3a, &data_021f8108) != 0) {
                    func_0206e3b0(arg0, 1, 2, func_020773d4(arg0, 2, 0xD, 0x11), 0x600);
                    func_02074528(arg0, 4);
                    return;
                }
                if (func_020098f0(&data_02100d3a, &data_021f8118) == 0) {
                    return;
                }
                func_0206e3b0(arg0, 1, 2, func_020773d4(arg0, 2, 8, 0xC), 0x600);
                func_02074528(arg0, 5);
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
