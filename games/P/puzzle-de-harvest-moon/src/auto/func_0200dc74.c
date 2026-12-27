#include "m2c.h"

M2C_UNK func_02006364();   /* extern */
M2C_UNK func_02009f18();                    /* extern */
M2C_UNK func_02009f5c();                         /* extern */
M2C_UNK func_02009f6c();                         /* extern */
M2C_UNK func_0200a04c();                         /* extern */
M2C_UNK func_0200a088(); /* extern */
extern M2C_UNK data_02061688;
extern M2C_UNK data_0206168c;
extern M2C_UNK data_02061828;
extern M2C_UNK data_0206183c;
extern M2C_UNK data_0206c008;

void func_0200dc74(void *arg0) {
    s32 var_r5;
    s8 temp_ip;
    s8 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s8 *, 0x6F4);
    var_r5  = *((M2C_UNK *) ((s8 *) &data_0206168c + (temp_r2 * 8)));
    if (temp_r2 != M2C_FIELD(arg0, s8 *, 0x6F5)) {
        if ((s32) temp_r2 >= 0) {
            func_02006364(&data_0206c008, &data_02061828, *((M2C_UNK *) ((s8 *) &data_02061688 + (temp_r2 * 8))));
            func_02009f5c(var_r5);
            func_0200a04c(var_r5);
        }
        M2C_FIELD(arg0, s8 *, 0x6F4) = (s8) M2C_FIELD(arg0, s8 *, 0x6F5);
        temp_ip                      = M2C_FIELD(arg0, s8 *, 0x6F4);
        var_r5                       = *((M2C_UNK *) ((s8 *) &data_0206168c + (temp_ip * 8)));
        func_02006364(&data_0206c008, &data_0206183c, *((M2C_UNK *) ((s8 *) &data_02061688 + (temp_ip * 8))));
        func_02009f18(var_r5, M2C_FIELD(arg0, s32 *, 0x6F8));
    }
    func_0200a088(var_r5, 0, 0, 1);
    func_02009f6c(var_r5);
    func_0200a088(var_r5, 1, 0, 1);
    func_0200a04c(var_r5);
}
