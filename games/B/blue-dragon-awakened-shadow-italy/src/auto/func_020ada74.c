#include "m2c.h"

s32 func_0207d4a4();                         /* extern */
s32 func_0207d4e4();           /* extern */
s32 func_ov000_021bb140();                          /* extern */
s32 func_ov000_021bb1cc();                  /* extern */
s32 func_ov000_021bb248();                       /* extern */
M2C_UNK func_ov000_021bb294();              /* extern */
extern M2C_UNK data_020fea94;

void func_020ada74(void *arg0) {
    s32 var_r0;
    s8 temp_r0;

    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        temp_r0 = M2C_FIELD(arg0, s8 *, 0xC);
        if ((s32) temp_r0 > 0) {
            M2C_FIELD(arg0, s8 *, 0xC) = (s8) (temp_r0 + 1);
            return;
        }
    }
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        var_r0 = func_0207d4a4(0xA8);
        if (var_r0 != 0) {
            var_r0 = func_ov000_021bb140();
        }
        M2C_FIELD(arg0, s32 *, 4) = var_r0;
    }
    if (func_ov000_021bb1cc(M2C_FIELD(arg0, s32 *, 4),
                            *((M2C_UNK *) ((s8 *) &data_020fea94 + (M2C_FIELD(arg0, s32 *, 0) * 4)))) == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 8) = func_0207d4e4(func_ov000_021bb248(M2C_FIELD(arg0, s32 *, 4)), 8, 0);
    func_ov000_021bb294(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8));
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
}
