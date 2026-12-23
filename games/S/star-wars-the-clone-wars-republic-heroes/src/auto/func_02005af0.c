/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02005b68();                            /* extern */
M2C_UNK **func_0200fb3c(); /* extern */
M2C_UNK func_0201bf58();                         /* extern */
M2C_UNK func_02066290();       /* extern */
M2C_UNK func_020662d4();       /* extern */
M2C_UNK **func_0206ab28();                       /* extern */
extern M2C_UNK data_020a20ac;
extern s32 data_020acc6c;
extern void *data_020ad91c;
extern M2C_UNK data_020ba0a0;

s32 func_02005af0(void) {
    s32 sp10;
    M2C_UNK **temp_r0;
    M2C_UNK **temp_r0_2;
    M2C_UNK **var_r1;

    func_02005b68();
    M2C_FIELD(data_020ad91c, s8 *, 0x6ED) = 1;
    func_0201bf58(data_020acc6c);
    temp_r0 = func_0206ab28(0x14);
    if (temp_r0 != NULL) {
        *temp_r0 = &data_020a20ac;
    }
    func_02066290(&data_020ba0a0, temp_r0);
    temp_r0_2 = func_0206ab28(0x1C);
    var_r1    = temp_r0_2;
    if (var_r1 != NULL) {
        sp10   = 0x1000;
        var_r1 = func_0200fb3c(temp_r0_2, 2, 1, 1, 0xA, temp_r0, &sp10, 1);
    }
    func_020662d4(&data_020ba0a0, var_r1);
    return 0;
}
