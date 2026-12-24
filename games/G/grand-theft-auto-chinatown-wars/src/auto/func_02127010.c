/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02127060();              /* extern */
M2C_UNK func_0213509c(); /* extern */
M2C_UNK func_02136ea8();             /* extern */
extern M2C_UNK data_02170a60;

s32 func_02127010(s32 arg0, s32 arg1, s32 arg2, u32 arg3) {
    s32 sp10;
    M2C_UNK spC;

    if (arg0 != 2) {
        return 0;
    }
    if (arg3 < 0x10U) {
        return 0;
    }
    func_02136ea8(arg1, &sp10, 4);
    func_02127060(sp10, &spC);
    func_0213509c(arg2, 0x10, &data_02170a60, M2C_FIELD(&spC, u8 *, 3), (s32) M2C_FIELD(&spC, u8 *, 2),
                  (s32) M2C_FIELD(&spC, u8 *, 1), (s32) M2C_FIELD(&spC, u8 *, 0));
    return arg2;
}
