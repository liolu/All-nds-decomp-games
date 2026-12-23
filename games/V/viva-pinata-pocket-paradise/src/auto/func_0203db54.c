/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203dac8();                         /* extern */
extern M2C_UNK data_020c3470;
extern M2C_UNK data_020c3570;

void func_0203db54(s32 arg0, s32 arg1) {
    func_0203dac8(5);
    M2C_FIELD(&data_020c3470, s32 *, 0x1C) = arg0;
    M2C_FIELD(&data_020c3470, s32 *, 0x20) = arg1;
    M2C_FIELD(&data_020c3570, s32 *, 0x24) = 0;
    switch (arg1) {                                 /* irregular */
        case 6:
            M2C_FIELD(&data_020c3570, s32 *, 0x60) = 3;
            return;
        case 7:
            M2C_FIELD(&data_020c3570, s32 *, 0x60) = 4;
            return;
    }
}
