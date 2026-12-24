/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02206ee4();             /* extern */
M2C_UNK func_ov001_02207100();                      /* extern */
M2C_UNK func_ov001_02207164();                      /* extern */
s32 func_ov001_02214d44();                       /* extern */
extern M2C_UNK data_ov001_0221d8a4;
extern M2C_UNK func_ov001_02209280;

void func_ov001_02209240(void) {
    if ((func_ov001_02214d44(1) == 0) && (func_ov001_02214d44(0) == 0)) {
        if ((M2C_FIELD(&data_ov001_0221d8a4, u8 *, 0) == 0) && (M2C_FIELD(&data_ov001_0221d8a4, u8 *, 1) == 1)) {
            func_ov001_02207164();
        } else {
            func_ov001_02207100();
        }
        func_ov001_02206ee4(&func_ov001_02209280);
    }
}
