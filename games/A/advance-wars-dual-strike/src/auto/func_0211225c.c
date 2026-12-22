/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_021105a8();                     /* extern */
M2C_UNK func_021106ac();          /* extern */
M2C_UNK func_02112108();                     /* extern */
extern u16 data_022d824c;
extern s32 data_022d8250;
extern M2C_UNK data_022d8254;
extern M2C_UNK func_021121d4;

void func_0211225c(void) {
    if (data_022d824c != 0) {
        return;
    }
    data_022d824c = 1;
    func_02112108(0);
    M2C_FIELD(&data_022d8254, s32 *, 0) = 0;
    M2C_FIELD(&data_022d8254, s32 *, 4) = 0;
    *(s16 *) 0x04000102                 = 0;
    *(s16 *) 0x04000100                 = 0;
    *(s16 *) 0x04000102                 = 0xC1;
    func_021106ac(8, &func_021121d4);
    func_021105a8(8);
    data_022d8250 = 0;
}
