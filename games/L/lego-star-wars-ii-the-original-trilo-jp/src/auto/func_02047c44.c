/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0202e50c();                      /* extern */
M2C_UNK func_02047d38();                      /* extern */
M2C_UNK func_0204933c();                         /* extern */
M2C_UNK func_0205da90();                         /* extern */
extern s32 data_02105278;

void func_02047c44(void *arg0) {
    s32 temp_r5;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x34);
    if ((temp_r5 != 0) && (M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 8) & 0x802)) {
        if (temp_r5 != 0) {
            func_0204933c(temp_r5);
            func_0205da90(temp_r5);
        }
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
    }
    func_0202e50c(arg0);
    if (data_02105278 & 1) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x68) = 0;
        return;
    }
    func_02047d38(arg0);
}
