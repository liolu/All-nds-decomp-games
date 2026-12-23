/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020193ec();                            /* extern */
s32 func_02019400();                             /* extern */
s32 func_02019d18();                                /* extern */
M2C_UNK func_02019fb4();                   /* extern */
s32 func_0211c0e4(); /* extern */
extern M2C_UNK data_0213a70c;
extern M2C_UNK data_0213a738;
extern M2C_UNK data_0213a750;
extern M2C_UNK data_02158200;
extern M2C_UNK data_021582c0;
extern M2C_UNK func_020196a8;

s32 func_02019610(void) {
    s32 temp_r0;
    s32 temp_r4;

    M2C_FIELD(&data_02158200, s32 *, 0x3C) = 0x19;
    M2C_FIELD(&data_02158200, s32 *, 0x34) = 0;
    if (func_02019d18() != 0) {
        func_02019fb4(&data_0213a70c);
        return 1;
    }
    temp_r0 = func_0211c0e4(&func_020196a8, &data_021582c0, 0, 1, 0);
    switch (temp_r0) {                              /* irregular */
        case 0:
            return 1;
        case 2:
            temp_r4                                = M2C_FIELD(&data_02158200, s32 *, 0x10);
            M2C_FIELD(&data_02158200, s32 *, 0x10) = 0xBB8;
            if (func_02019400(0x1A) != 0) {
                func_02019fb4(&data_0213a738);
                M2C_FIELD(&data_02158200, s32 *, 0x10) = temp_r4;
                return 1;
            }
            func_02019fb4(&data_0213a750);
            M2C_FIELD(&data_02158200, s32 *, 0x10) = temp_r4;
            return 0;
        default:
            func_020193ec();
            return 0;
    }
}
