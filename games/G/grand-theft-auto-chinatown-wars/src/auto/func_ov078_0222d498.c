/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a3818();
void func_020a6d30();
void func_020b40d4();
extern M2C_UNK data_021ebfe9;
extern s32 data_ov078_0222ff1c;
extern M2C_UNK data_ov078_0223034c;

void func_ov078_0222d498(s32 arg0) {
    s32 sp20[3];
    s32 sp18[2];
    s32 sp10[2];
    s32 var_r6;

    var_r6 = 0;
    do {
        if (var_r6 == 1) {
            func_020bcfa0(sp18, &data_021ebfe9, (arg0 + 0x74), 0, 1, 0);
            func_020b785c((arg0 + 0x5C + var_r6 * 8), sp18);
            func_02016c74(sp18);
        } else {
            func_020bcfa0(sp10, &data_021ebfe9, (arg0 + 0x7C), 0, 1, 0);
            func_020b785c((arg0 + 0x5C + var_r6 * 8), sp10);
            func_02016c74(sp10);
        }
        func_020a3818(sp20, ((M2C_UNK *) ((s8 *) &data_ov078_0223034c + var_r6 * 0xC)));
        func_020a6d30((arg0 + 0x5C + var_r6 * 8), sp20, 0, 0);
        func_020b40d4((arg0 + 0x5C + var_r6 * 8), *((s32 *) ((s8 *) &data_ov078_0222ff1c + var_r6 * 4)));
        var_r6 += 1;
    } while (var_r6 < 3);
}
