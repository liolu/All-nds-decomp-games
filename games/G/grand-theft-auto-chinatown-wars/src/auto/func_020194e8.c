/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020187cc();                         /* extern */
s32 func_02018da4();                                /* extern */
s32 func_02018e0c();                                /* extern */
M2C_UNK func_02135d74();              /* extern */
M2C_UNK func_02135d98();                            /* extern */
M2C_UNK func_02136ea8();         /* extern */
extern M2C_UNK data_021714a0;
extern M2C_UNK data_02171520;
extern M2C_UNK data_021715a0;
extern M2C_UNK data_021724a0;

s32 func_020194e8(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_021715a0, s32 *, 0xC)  = 0x480;
    M2C_FIELD(&data_021714a0, s32 *, 0x70) = 0x100;
    M2C_FIELD(&data_021714a0, s32 *, 0x38) = arg0;
    func_020187cc(3);
    if ((arg0 == 1) || (arg0 == 3) || (arg0 == 5)) {
        func_02136ea8(arg1, &data_021724a0, 0xC0);
        func_02135d74(&data_021724a0, 0xC0);
        func_02135d98();
        if (M2C_FIELD(&data_02171520, s32 *, 0x6C) != 0) {
            return func_02018da4();
        }
        return func_02018e0c();
    }
    return 0;
}
