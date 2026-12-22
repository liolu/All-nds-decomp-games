#include "m2c.h"

M2C_UNK func_0204fea0();  /* extern */
M2C_UNK func_0204fed0();        /* extern */
extern M2C_UNK data_020fe710;
extern M2C_UNK data_020fe84c;
extern M2C_UNK data_020fe990;
extern M2C_UNK data_020fe9a8;

s32 func_02053c04(void **arg0, s32 arg1, s32 arg2) {
    void *temp_r4;

    temp_r4 = *arg0;
    func_0204fea0(arg0, temp_r4 + 0x1F4, &data_020fe990);
    func_0204fed0(arg0, temp_r4 + 0x1F4, M2C_FIELD(temp_r4, s32 *, 0x198));
    func_0204fea0(arg0, temp_r4 + 0x1F4, &data_020fe710);
    func_0204fed0(arg0, temp_r4 + 0x1F4, arg1);
    func_0204fea0(arg0, temp_r4 + 0x1F4, &data_020fe9a8);
    func_0204fed0(arg0, temp_r4 + 0x1F4, arg2);
    func_0204fea0(arg0, temp_r4 + 0x1F4, &data_020fe84c);
    return 0;
}
