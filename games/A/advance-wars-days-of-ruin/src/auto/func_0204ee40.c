#include "m2c.h"

M2C_UNK func_0204fea0();  /* extern */
M2C_UNK func_0204fed0();        /* extern */
extern M2C_UNK data_020fdd94;
extern M2C_UNK data_020fdda0;
extern M2C_UNK data_020fddac;
extern M2C_UNK data_020fddbc;
extern M2C_UNK data_020fddc4;

s32 func_0204ee40(void **arg0, void *arg1) {
    void *temp_r4;

    temp_r4 = *arg0;
    func_0204fea0(arg0, temp_r4 + 0x1F4, &data_020fdd94);
    func_0204fea0(arg0, temp_r4 + 0x1F4, &data_020fdda0);
    func_0204fed0(arg0, temp_r4 + 0x1F4, M2C_FIELD(temp_r4, s32 *, 0x198));
    func_0204fea0(arg0, temp_r4 + 0x1F4, &data_020fddac);
    func_0204fed0(arg0, temp_r4 + 0x1F4, M2C_FIELD(arg1, s32 *, 0));
    func_0204fea0(arg0, temp_r4 + 0x1F4, &data_020fddbc);
    func_0204fea0(arg0, temp_r4 + 0x1F4, M2C_FIELD(arg1, M2C_UNK **, 0x10));
    func_0204fea0(arg0, temp_r4 + 0x1F4, &data_020fddc4);
    return 0;
}
