#include "m2c.h"

M2C_UNK func_0202fc9c();                            /* extern */
M2C_UNK func_0207d178();                 /* extern */
M2C_UNK func_0207d1c8();                 /* extern */
extern M2C_UNK data_020dbb0c;
extern M2C_UNK data_021089c8;

void func_02056428(void *arg0) {
    u8 temp_r0;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 8);
    if ((temp_r4 != NULL) && (temp_r0 = M2C_FIELD(temp_r4, u8 *, 0x39), (temp_r0 != 0))) {
        switch (temp_r0) {                          /* irregular */
            case 1:
                func_0207d178(M2C_FIELD(&data_020dbb0c, s32 *, 8), temp_r4);
                M2C_FIELD(temp_r4, u8 *, 0x39) = (u8) (M2C_FIELD(temp_r4, u8 *, 0x39) + 1);
                return;
            case 2:
                if (M2C_FIELD(&data_021089c8, u8 *, 0x22) == 1) {
                    return;
                }
                func_0207d1c8(M2C_FIELD(&data_020dbb0c, s32 *, 8), temp_r4);
                func_0202fc9c();
                return;
        }
    }
}
