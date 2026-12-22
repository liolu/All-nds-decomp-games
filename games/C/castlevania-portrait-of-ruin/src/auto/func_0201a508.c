/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0201b0a4();                      /* extern */
M2C_UNK func_0209b480();  /* extern */
M2C_UNK func_ov003_02292cec();     /* extern */
s32 func_ov003_02292ea8(); /* extern */
s32 func_ov003_02294300();                          /* extern */
M2C_UNK func_ov003_022946f8();       /* extern */
extern s32 data_020ca67c;
extern M2C_UNK data_020ca844;

void func_0201a508(void *arg0) {
    s32 var_r0;

    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        M2C_FIELD(arg0, s32 *, 8) = 0;
        var_r0                    = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        func_0209b480(arg0 + 0x1C, 0x100, &data_020ca844);
        func_ov003_02292cec(func_ov003_02294300(), 2, 0x7530);
        func_ov003_022946f8(arg0 + 0x14C, 4);
        M2C_FIELD(arg0, s32 *, 0x128) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x128) == 0) {
        M2C_FIELD(arg0, s32 *, 0x128) = func_ov003_02292ea8(func_ov003_02294300(), 0, 0, (u8) data_020ca67c, 1);
    }
    func_0201b0a4(arg0);
}
