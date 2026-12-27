#include "m2c.h"

M2C_UNK func_ov003_0216fb7c();        /* extern */
M2C_UNK func_ov003_0216fbe8(); /* extern */
M2C_UNK func_ov003_0216ffe0(); /* extern */
M2C_UNK func_ov003_02170120();       /* extern */
M2C_UNK func_ov003_02170200();       /* extern */
M2C_UNK func_ov003_0217023c();       /* extern */
M2C_UNK func_ov003_02171208();                /* extern */
extern M2C_UNK data_ov003_0217319c;
extern M2C_UNK data_ov003_021731c8;
extern M2C_UNK data_ov003_021731f4;

void func_ov003_02170d38(void *arg0) {
    func_ov003_0216fb7c(arg0 + 0x14, &data_ov003_0217319c);
    func_ov003_0216ffe0(arg0 + 0x30, M2C_FIELD(arg0, s32 *, 0x18), &data_ov003_021731c8);
    func_ov003_02170120(arg0 + 0x30, 0);
    func_ov003_0217023c(arg0 + 0x30, 1);
    func_ov003_0216fbe8(arg0 + 0x14, 0, arg0 + 0x30);
    func_ov003_0216ffe0(arg0 + 0x50, M2C_FIELD(arg0, s32 *, 0x18), &data_ov003_021731f4);
    func_ov003_02170120(arg0 + 0x50, 0);
    func_ov003_02170200(arg0 + 0x50, 0);
    func_ov003_0216fbe8(arg0 + 0x14, 3, arg0 + 0x50);
    func_ov003_02171208(arg0);
}
