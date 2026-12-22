/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02001734();                            /* extern */
M2C_UNK func_02024804();                     /* extern */
M2C_UNK func_020cc16c();                   /* extern */
extern M2C_UNK data_021073c4;

void func_02033fa8(void *arg0) {
    void *temp_r2;

    func_020cc16c(&data_021073c4);
    temp_r2 = M2C_FIELD(arg0, void **, 0x4C);
    if (temp_r2 != NULL) {
        M2C_FIELD(temp_r2, u16 *, 0x3C) = (u16) (M2C_FIELD(temp_r2, u16 *, 0x3C) | 2);
        M2C_FIELD(arg0, void **, 0x4C)  = NULL;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), s32 *, 0x10) != 0) {
        func_02001734();
    }
    func_02024804(5);
}
