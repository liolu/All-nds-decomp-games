/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02038c8c();                     /* extern */
M2C_UNK func_02038d90();          /* extern */
M2C_UNK func_0203a6fc();                     /* extern */
extern u16 data_02062ff0;
extern s32 data_02062ff4;
extern M2C_UNK data_02062ff8;
extern M2C_UNK func_0203a7c8;

void func_0203a850(void) {
    if (data_02062ff0 != 0) {
        return;
    }
    data_02062ff0 = 1;
    func_0203a6fc(0);
    M2C_FIELD(&data_02062ff8, s32 *, 0) = 0;
    M2C_FIELD(&data_02062ff8, s32 *, 4) = 0;
    *(s16 *) 0x04000102                 = 0;
    *(s16 *) 0x04000100                 = 0;
    *(s16 *) 0x04000102                 = 0xC1;
    func_02038d90(8, &func_0203a7c8);
    func_02038c8c(8);
    data_02062ff4 = 0;
}
