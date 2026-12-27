#include "m2c.h"

M2C_UNK func_0201abec();                     /* extern */
M2C_UNK func_0201c488();                            /* extern */
s32 func_ov006_02172334(); /* extern */
s32 func_ov006_0218c89c();          /* extern */
extern s32 data_ov006_02194f94;
extern M2C_UNK func_ov006_02177698;
extern M2C_UNK func_ov006_021776b0;
extern M2C_UNK func_ov006_021776c0;

void func_ov006_02177520(void) {
    data_ov006_02194f94 = func_ov006_0218c89c(0xC, -4);
    if (func_ov006_02172334(0xF, 0x40, &func_ov006_02177698, &func_ov006_021776b0, &func_ov006_021776c0, 0x800) != 1) {
        func_0201c488();
    }
    func_0201abec(0xA);
}
