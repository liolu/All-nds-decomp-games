/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02075ba4();                     /* extern */
M2C_UNK func_02075c5c();          /* extern */
M2C_UNK func_02077b04();                     /* extern */
extern u16 data_021356b4;
extern s32 data_021356b8;
extern M2C_UNK data_021356bc;
extern M2C_UNK func_02077be0;

void func_02077c68(void) {
    if (data_021356b4 != 0) {
        return;
    }
    data_021356b4 = 1;
    func_02077b04(0);
    M2C_FIELD(&data_021356bc, s32 *, 0) = 0;
    M2C_FIELD(&data_021356bc, s32 *, 4) = 0;
    *(s16 *) 0x04000102                 = 0;
    *(s16 *) 0x04000100                 = 0;
    *(s16 *) 0x04000102                 = 0xC1;
    func_02075c5c(8, &func_02077be0);
    func_02075ba4(8);
    data_021356b8 = 0;
}
