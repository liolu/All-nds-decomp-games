/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_0205fa74();                         /* extern */
M2C_UNK func_020622e4();               /* extern */
extern M2C_UNK data_021e1a48;
extern M2C_UNK data_021e1a9c;

void func_0205f614(void *arg0) {
    s32 temp_r5;

    M2C_FIELD(arg0, s8 *, 5) = 0;
    temp_r5                  = M2C_FIELD(arg0, s32 *, 0);
    if (temp_r5 != 0) {
        if (temp_r5 != 0) {
            func_0205fa74(temp_r5);
            func_02001870(temp_r5);
        }
        M2C_FIELD(arg0, s32 *, 0) = 0;
    }
    func_020622e4(&data_021e1a48, M2C_FIELD(&data_021e1a9c, u8 *, 0x19));
}
