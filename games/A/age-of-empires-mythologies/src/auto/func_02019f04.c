/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201916c();                            /* extern */
M2C_UNK func_020193a4();                         /* extern */
M2C_UNK func_020193ec();                         /* extern */
M2C_UNK func_02019400();                         /* extern */
M2C_UNK func_02019fb4();                   /* extern */
s32 func_0211bde4();                       /* extern */
extern M2C_UNK data_0213a894;
extern M2C_UNK data_0213aa7c;
extern M2C_UNK data_02158200;
extern M2C_UNK func_02019f80;

s32 func_02019f04(void) {
    s32 temp_r0;

    M2C_FIELD(&data_02158200, s32 *, 0x3C) = 0x13;
    M2C_FIELD(&data_02158200, s32 *, 0x34) = 0;
    temp_r0                                = func_0211bde4(&func_02019f80);
    switch (temp_r0) {                              /* irregular */
        case 0:
            if (M2C_FIELD(&data_02158200, s32 *, 0x1C) != 0) {
                func_020193a4(1);
            }
            return 1;
        case 2:
            func_02019400(0x14);
            if (M2C_FIELD(&data_02158200, s32 *, 0x34) == 0) {
                if (M2C_FIELD(&data_02158200, s32 *, 0x1C) != 0) {
                    func_020193a4(1);
                }
                return 1;
            }
            func_02019fb4(&data_0213a894);
            return 0;
        default:
            func_0201916c();
            func_02019fb4(&data_0213aa7c);
            func_020193ec(temp_r0);
            return 0;
    }
}
