/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();           /* extern */
M2C_UNK func_ov073_0222b6ac(); /* extern */
extern M2C_UNK data_ov073_022303a4;
extern M2C_UNK data_ov073_02230514;
extern M2C_UNK data_ov073_02230580;

void func_ov073_0222c664(s32 arg0, s32 arg1) {
    struct {
        s32 w[3];
    } sp18;
    struct {
        s32 w[3];
    } spC;
    s32 temp_r4;
    s32 var_r1;

    temp_r4 = arg1 * 0xC;
    func_020a3818(&spC, (s8 *) &data_ov073_02230514 + temp_r4);
    func_020a3818(&sp18, (s8 *) &data_ov073_02230580 + temp_r4);
    if (arg1 == 2) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_ov073_0222b6ac(arg0, &sp18, &spC, *((M2C_UNK *) ((s8 *) &data_ov073_022303a4 + (arg1 * 4))), 0, var_r1, 0);
}
