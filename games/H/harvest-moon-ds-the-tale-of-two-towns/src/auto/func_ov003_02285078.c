/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0202760c();                   /* extern */
M2C_UNK func_020276a0();                   /* extern */
s32 func_020276dc();                       /* extern */
M2C_UNK func_020277a8();                   /* extern */
M2C_UNK func_0202901c();                   /* extern */
s32 func_020295ac();                                /* extern */
M2C_UNK func_020295c0();                         /* extern */
M2C_UNK func_ov003_02284cc8();               /* extern */
M2C_UNK func_ov003_02285014();                      /* extern */
extern M2C_UNK data_ov003_022ad370;
extern M2C_UNK data_ov003_022ad400;
extern M2C_UNK data_ov003_022ad628;
extern M2C_UNK data_ov003_022ad6e8;
extern M2C_UNK data_ov003_022ad7a8;

void func_ov003_02285078(void) {
    s32 temp_r5;

    func_ov003_02285014();
    func_020276a0(&data_ov003_022ad6e8);
    func_0202760c(&data_ov003_022ad7a8);
    func_0202901c(&data_ov003_022ad400);
    temp_r5 = func_020295ac();
    if (func_020276dc(&data_ov003_022ad628) == 0) {
        func_020277a8(&data_ov003_022ad628);
    }
    func_020295c0(temp_r5);
    func_020276a0(&data_ov003_022ad628);
    M2C_FIELD(&data_ov003_022ad370, s32 *, 0x54) = 0;
    func_ov003_02284cc8(0);
    M2C_FIELD(&data_ov003_022ad370, s32 *, 0x20) = 0;
    M2C_FIELD(&data_ov003_022ad370, s32 *, 0x5C) = 0;
}
