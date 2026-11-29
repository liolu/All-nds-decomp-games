/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02008e78(u16, M2C_UNK);                    /* extern */
M2C_UNK func_ov123_020b3570();                      /* extern */
M2C_UNK func_ov123_020b3630(s32, s32);              /* extern */
M2C_UNK func_ov123_020b36bc(s32, s32);              /* extern */
M2C_UNK func_ov123_020c54f0(s32);                   /* extern */
M2C_UNK func_ov123_020c55b8(s32, M2C_UNK);          /* extern */
extern u16 data_ov123_020dfb10;
extern void *data_ov123_020dfb14;

void func_ov123_020b3834(void) {
    s32 var_r7;
    s32 var_r6;
    s32 var_r5;
    s32 var_r4;

    var_r7 = func_02008e78(data_ov123_020dfb10, 0x1C);
    var_r6 = M2C_FIELD(data_ov123_020dfb14, u8 *, 0x51);
    func_ov123_020c55b8(M2C_FIELD(data_ov123_020dfb14, s32 *, 0xC), 0);
    if (var_r6 > 5) {
        var_r6 = 5;
    }
    var_r5 = var_r7;
    var_r4 = 0;
    if (var_r6 > 0) {
        do {
            func_ov123_020b36bc(var_r5, var_r4);
            var_r4 += 1;
            var_r5 += 1;
        } while (var_r4 < var_r6);
    }
    var_r4 = 0;
    if (var_r6 > 0) {
        do {
            func_ov123_020b3630(var_r7, var_r4);
            var_r4 += 1;
            var_r7 += 1;
        } while (var_r4 < var_r6);
    }
    func_ov123_020c54f0(M2C_FIELD(data_ov123_020dfb14, s32 *, 0xC));
    func_ov123_020b3570();
}
