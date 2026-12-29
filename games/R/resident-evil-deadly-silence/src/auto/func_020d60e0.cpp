/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"
extern "C" {
M2C_UNK func_0206fcf8(...);
M2C_UNK func_020b8324(...);
M2C_UNK func_020d609c(...);
extern M2C_UNK data_0213ad48;
extern M2C_UNK data_0213ad84;
extern u8 data_0213ae0c;
extern M2C_UNK data_0213b2b4;
extern M2C_UNK data_0213b890;

void func_020d60e0(void) {
    s32 var_r4;

    switch (M2C_FIELD(&data_0213b890, u8 *, 0x55)) {
        case 0:
            M2C_FIELD(&data_0213b890, u8 *, 0x55) = (u8) (1U);
            switch (M2C_FIELD(&data_0213b890, u8 *, 0x51)) {
                default:
                case 0:
                    var_r4 = (s32) (0);
                    break;
                case 1:
                    var_r4 = (s32) (M2C_FIELD(&data_0213b890, u8 *, 0x50));
                    if (data_0213ae0c == 0) {
                        if (var_r4 == 3) {
                            var_r4 = (s32) (4);
                        }
                        if (var_r4 == 4) {
                            M2C_FIELD(&data_0213ad48, s8 *, 0xB) = (s8) (1);
                        }
                    }
                    break;
                case 2:
                    var_r4 = (s32) (M2C_FIELD(&data_0213b890, u8 *, 0x52) + 5);
                    func_020d609c();
                    break;
            }
            M2C_FIELD(&data_0213b2b4, s32 *, 0xB0) = (s32) ((s32) var_r4);
            if (var_r4 != 4) {
                func_020b8324(0x10);
                func_0206fcf8(4, 1, 1, 0x14);
                return;
            }
            func_020b8324(0xD);
            func_0206fcf8(4, 1, 1, 0x100);
            return;
        case 1:
            if (M2C_FIELD(&data_0213ad84, u8 *, 1) == 0) {
                M2C_FIELD(&data_0213b890, s8 *, 0x1F) = (s8) (2);
            }
            return;
    }
}
}
