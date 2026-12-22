/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0201a6a0(); /* extern */
M2C_UNK func_0201ea5c();                         /* extern */
M2C_UNK func_0201f468();        /* extern */
M2C_UNK func_0201f6b0();             /* extern */
s32 func_0203a32c();                         /* extern */
M2C_UNK func_020454dc();   /* extern */
M2C_UNK func_0204a304();                   /* extern */
M2C_UNK func_0204ba68();                         /* extern */
M2C_UNK func_0204ba9c();                         /* extern */
extern M2C_UNK data_020780c4;
extern M2C_UNK data_02128e80;
extern s32 data_02161bfc;
extern s32 data_02161c04;
extern void *data_021631d0;
extern M2C_UNK func_0204b460;

void *func_0204b5ac(void *arg0) {
    s32 temp_r0;
    s32 var_r1;

    func_0201f6b0(arg0, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02128e80;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    data_021631d0                  = arg0;
    temp_r0                        = func_0203a32c(0x54);
    var_r1                         = temp_r0;
    if (var_r1 != 0) {
        var_r1 = func_0201a6a0(temp_r0, &data_020780c4, 1, 0);
    }
    func_0201f468(arg0, var_r1, 1);
    func_0204ba9c(data_02161bfc);
    func_0204ba68(data_02161bfc);
    func_0201ea5c(data_02161c04);
    func_0204a304(&func_0204b460);
    func_020454dc(1, 1, 1);
    return arg0;
}
