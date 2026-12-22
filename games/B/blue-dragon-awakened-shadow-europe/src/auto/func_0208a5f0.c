#include "m2c.h"

M2C_UNK func_020826a0();           /* extern */
M2C_UNK func_020979fc();                     /* extern */
M2C_UNK func_020afe04();                   /* extern */
M2C_UNK func_020b050c();                   /* extern */
M2C_UNK func_ov000_021c544c();               /* extern */
extern s32 data_02164de4;
extern M2C_UNK data_02165728;
extern M2C_UNK data_0216634c;
extern M2C_UNK data_02166420;
extern M2C_UNK data_021667b0;
extern M2C_UNK data_02166c34;

void func_0208a5f0(void) {
    func_ov000_021c544c(1);
    func_020979fc(1);
    if (M2C_FIELD(&data_0216634c, s8 *, 0xA4) != M2C_FIELD(&data_0216634c, s8 *, 0xA7)) {
        func_020826a0(data_02164de4, M2C_FIELD(&data_0216634c, s32 *, 0xA0), 0x1F4);
        M2C_FIELD(&data_0216634c, s32 *, 0xA0) = 0;
        M2C_FIELD(&data_0216634c, s8 *, 0xA7)  = 0;
        M2C_FIELD(&data_0216634c, s8 *, 0xA4)  = 0;
        func_020afe04(&data_02166c34);
        func_020b050c(&data_021667b0);
    }
    M2C_FIELD(&data_02166420, s8 *, 0x19) = 0;
    M2C_FIELD(&data_02165728, s8 *, 0xBC) = 0;
}
