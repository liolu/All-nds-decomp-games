/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002b14();              /* extern */
M2C_UNK func_02022ad8();        /* extern */
M2C_UNK func_ov152_02236934();                /* extern */
M2C_UNK func_ov152_02236958();                /* extern */
extern M2C_UNK data_021de1d8;
extern M2C_UNK data_021e263c;
extern M2C_UNK data_021e2664;
extern M2C_UNK data_021e2668;

void func_ov152_022367fc(void *arg0, s32 arg1) {
    if ((arg1 != 0) && (M2C_FIELD(&data_021e263c, s32 *, 0x20) != 0)) {
        func_02002b14(&data_021e2664, 0);
        if (((u32) (M2C_FIELD(&data_021e263c, u16 *, 0x28) << 0x12) >> 0x12) != 0) {
            func_02022ad8(&data_021de1d8, &data_021e2664);
        }
        M2C_FIELD(&data_021e263c, s16 *, 0x26) = 1;
        M2C_FIELD(arg0, s8 *, 0x161)           = 0;
        func_ov152_02236958(arg0);
        return;
    }
    func_ov152_02236934(arg0);
    func_02002b14(&data_021e2668, 0);
    if (((u32) (M2C_FIELD(&data_021e263c, u16 *, 0x2C) << 0x12) >> 0x12) != 0) {
        func_02022ad8(&data_021de1d8, &data_021e2668);
    }
    M2C_FIELD(&data_021e263c, s16 *, 0x26) = 0;
    M2C_FIELD(arg0, s8 *, 0x161)           = 0;
}
