/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200d464();                            /* extern */
M2C_UNK func_0209b074();              /* extern */
M2C_UNK func_020eda84();              /* extern */
extern M2C_UNK data_02178a20;
extern M2C_UNK data_021eb1d4;
extern M2C_UNK data_021ede18;

void func_020eda28(s32 arg0, s32 arg1) {
    func_0200d464();
    if (M2C_FIELD(&data_02178a20, u8 *, 0xD) != 0) {
        func_0209b074(&data_021eb1d4, arg1);
        return;
    }
    func_020eda84(&data_021ede18, arg1);
}
