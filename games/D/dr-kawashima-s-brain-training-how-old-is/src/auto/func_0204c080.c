/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02067760();
extern M2C_UNK data_020ce7e0;
extern M2C_UNK data_020ce808;
extern M2C_UNK data_020ce82c;
extern M2C_UNK data_020ce854;
extern M2C_UNK data_020ce878;
extern M2C_UNK data_020ce8a0;
extern M2C_UNK data_020ce8c4;
extern M2C_UNK data_020ce8ec;
extern M2C_UNK data_020ce910;
extern M2C_UNK data_020ce938;
extern M2C_UNK data_020ce95c;
extern M2C_UNK data_020ce984;
extern M2C_UNK data_020ce9a8;
extern M2C_UNK data_020ce9d0;
extern s32 data_020dda00;
extern M2C_UNK func_0204d720;

void func_0204c080(s32 arg0) {
    u32 temp_r0;

    M2C_FIELD(arg0, u32 *, 0x1C) = (u32) (M2C_FIELD(arg0, u32 *, 0x1C) + 1);
    temp_r0                      = M2C_FIELD(arg0, u32 *, 0x1C);
    switch (temp_r0) {
        case 4:
            if (data_020dda00 == 1) {
                func_02067760(&data_020ce7e0, &func_0204d720, 0, 0, 0);
                return;
            }
            func_02067760(&data_020ce808, &func_0204d720, 0, 0, 0);
            return;
        case 5:
            if (data_020dda00 == 1) {
                func_02067760(&data_020ce82c, &func_0204d720, 0, 0, 0);
                return;
            }
            func_02067760(&data_020ce854, &func_0204d720, 0, 0, 0);
            return;
        case 6:
            if (data_020dda00 == 1) {
                func_02067760(&data_020ce878, &func_0204d720, 0, 0, 0);
                return;
            }
            func_02067760(&data_020ce8a0, &func_0204d720, 0, 0, 0);
            return;
        case 7:
            if (data_020dda00 == 1) {
                func_02067760(&data_020ce8c4, &func_0204d720, 0, 0, 0);
                return;
            }
            func_02067760(&data_020ce8ec, &func_0204d720, 0, 0, 0);
            return;
        case 8:
            if (data_020dda00 == 1) {
                func_02067760(&data_020ce910, &func_0204d720, 0, 0, 0);
                return;
            }
            func_02067760(&data_020ce938, &func_0204d720, 0, 0, 0);
            return;
        case 9:
            if (data_020dda00 == 1) {
                func_02067760(&data_020ce95c, &func_0204d720, 0, 0, 0);
                return;
            }
            func_02067760(&data_020ce984, &func_0204d720, 0, 0, 0);
            return;
        case 10:
            if (data_020dda00 == 1) {
                func_02067760(&data_020ce9a8, &func_0204d720, 0, 0, 0);
                M2C_FIELD(arg0, u32 *, 0x1C) = (u32) (M2C_FIELD(arg0, u32 *, 0x1C) + 1);
                return;
            }
            func_02067760(&data_020ce9d0, &func_0204d720, 0, 0, 0);
            return;
    }
}
