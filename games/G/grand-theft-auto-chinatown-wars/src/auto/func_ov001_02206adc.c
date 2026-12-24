/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_021ffb38();                      /* extern */
M2C_UNK func_ov001_02210f28();                /* extern */
M2C_UNK func_ov001_022157dc();             /* extern */
extern M2C_UNK data_ov001_0221d844;
extern M2C_UNK data_ov001_0221d848;

void func_ov001_02206adc(s32 arg0) {
    func_ov001_021ffb38();
    if ((arg0 != 0) && (M2C_FIELD(M2C_FIELD(&data_ov001_0221d844, void **, 4), u8 *, 0x116) == 0) &&
        (M2C_FIELD(&data_ov001_0221d844, u8 *, 0) == 1)) {
        func_ov001_02210f28(M2C_FIELD(&data_ov001_0221d844, void **, 4) + 0x117);
    }
    func_ov001_022157dc(&data_ov001_0221d848);
}
