#include "m2c.h"

M2C_UNK func_ov006_02172ee4();  /* extern */
s32 func_ov006_02176f40();                          /* extern */
s32 func_ov006_0218c89c();          /* extern */
extern M2C_UNK data_ov006_02191310;
extern M2C_UNK data_ov006_02191360;
extern s32 data_ov006_02194f54;
extern M2C_UNK func_02018c60;
extern M2C_UNK func_02018f60;

void func_ov006_02173318(void) {
    s32 temp_r0;

    data_ov006_02194f54 = func_ov006_0218c89c(0xC0, 4);
    func_ov006_02172ee4(&data_ov006_02191360, &func_02018f60);
    temp_r0 = func_ov006_02176f40();
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_ov006_02172ee4(M2C_FIELD(&data_ov006_02191310, M2C_UNK **, 0), &func_02018c60);
            return;
        case 1:
            func_ov006_02172ee4(M2C_FIELD(&data_ov006_02191310, M2C_UNK **, 4), &func_02018c60);
            return;
    }
}
