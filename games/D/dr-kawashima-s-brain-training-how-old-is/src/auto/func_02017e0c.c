/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02005568();                      /* extern */
M2C_UNK func_02005710(); /* extern */
s32 func_02006e9c();                                /* extern */
M2C_UNK func_02006eb0();                         /* extern */
M2C_UNK func_02017ddc();                         /* extern */
extern void *data_020da0e0;
extern M2C_UNK func_02017e90;

void func_02017e0c(void *arg0, s32 arg1) {
    s32 temp_ip;
    s32 temp_r4;

    temp_r4 = func_02006e9c();
    if (data_020da0e0 == NULL) {
        data_020da0e0 = arg0;
        func_02017ddc(arg0 + 0x98);
        M2C_FIELD(arg0, s32 *, 0x94) = 0;
        temp_ip                      = (arg1 - 0xB8) & ~3;
        func_02005710(arg0, &func_02017e90, arg0, arg0 + 0xB8 + temp_ip, temp_ip, 0);
        func_02005568(arg0);
    }
    func_02006eb0(temp_r4);
}
