/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020403a0();          /* extern */
M2C_UNK func_02054e44();            /* extern */
M2C_UNK func_020577b0();                 /* extern */
s32 func_02057858();                   /* extern */
M2C_UNK func_02057cac();                 /* extern */
s32 func_02058800(); /* extern */
void *func_0205a024();                              /* extern */
extern M2C_UNK data_020b07e8;

void func_0201b750(void) {
    s32 temp_r0_2;
    s32 var_r0;
    s32 var_r4;
    void **temp_r0;
    void **temp_r0_3;
    void **temp_r0_5;
    void *temp_r0_4;

    *(s16 *) 0x05000000 = 0;
    *(s16 *) 0x05000400 = 0;
    temp_r0             = M2C_FIELD(func_0205a024(), void ***, 0x344);
    temp_r0_2           = M2C_FIELD(*temp_r0, s32(**)(void **, s32), 8)(temp_r0, 0x3C);
    var_r4              = temp_r0_2;
    if (var_r4 != 0) {
        var_r4 = func_02057858(temp_r0_2, 0x40, 0x20);
    }
    temp_r0_3 = M2C_FIELD(func_0205a024(), void ***, 0x344);
    temp_r0_4 = M2C_FIELD(*temp_r0_3, void *(**) (void **, s32), 8)(temp_r0_3, 0x3C);
    if (temp_r0_4 != NULL) {
        func_020577b0(temp_r0_4, 0x20);
        M2C_FIELD(temp_r0_4, M2C_UNK **, 0) = &data_020b07e8;
        temp_r0_5                           = M2C_FIELD(func_0205a024(), void ***, 0x344);
        var_r0                              = M2C_FIELD(*temp_r0_5, s32(**)(void **, s32), 8)(temp_r0_5, 0x2C);
        if (var_r0 != 0) {
            var_r0 = func_02058800(var_r0, 0x200, 0, 0, 0, 0, 1);
        }
        M2C_FIELD(temp_r0_4, s32 *, 4) = var_r0;
        func_02057cac(temp_r0_4, 0x20);
        M2C_FIELD(temp_r0_4, s32 *, 0xC) = 0;
        func_020403a0(3, 0x05000200, 0, 0x200);
    }
    func_02054e44(var_r4, temp_r0_4, M2C_FIELD(func_0205a024(), s32 *, 0x344));
}
