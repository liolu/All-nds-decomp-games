/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0200d35c();                              /* extern */
s32 func_0201d0d4();                  /* extern */
M2C_UNK func_02066290();           /* extern */
M2C_UNK func_02066c9c();         /* extern */
void *func_0206ab28();                           /* extern */
extern M2C_UNK data_020a2d64;
extern M2C_UNK data_020ad920;
extern M2C_UNK data_020ba0a0;
extern M2C_UNK data_020ba0b8;

void func_02012f44(void) {
    void *temp_r0;
    void *var_r0;

    func_02066c9c(&data_020ba0b8, 0x3E5E, func_0201d0d4(&data_020ad920, 0x7F));
    temp_r0 = func_0206ab28(8);
    if (temp_r0 != NULL) {
        var_r0 = func_0206ab28(0x34);
        if (var_r0 != NULL) {
            var_r0 = func_0200d35c();
        }
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_020a2d64;
        M2C_FIELD(temp_r0, void **, 4)    = var_r0;
    }
    func_02066290(&data_020ba0a0, temp_r0);
}
