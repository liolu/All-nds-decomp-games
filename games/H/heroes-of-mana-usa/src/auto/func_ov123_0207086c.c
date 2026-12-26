/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK MI_CpuFill8(M2C_UNK *, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK OS_WakeupThreadDirect(s32);                 /* extern */
M2C_UNK func_ov123_02073fc8();                      /* extern */
extern M2C_UNK OSi_ThreadInfo;
extern s32 data_ov123_020df1bc;
extern s32 data_ov123_020df1cc;
extern s32 data_ov123_020df1dc;
extern s32 data_ov123_020df1d0;
extern M2C_UNK (*data_ov123_020df1f0)(s32);
extern s32 data_ov123_020df200;
typedef struct {
    s32 a;
    s32 b;
} P2;
extern P2 data_ov123_020df218;
extern M2C_UNK data_ov123_020df274;
extern M2C_UNK data_ov123_020df81c;

void func_ov123_0207086c(s32 arg0) {
    u8 temp_r0;
    s32 var_r7;
    void *temp_r1;
    s32 var_r6;
    void *var_r5;
    u8 *var_r6_2;

    if (data_ov123_020df200 != 0) {
        var_r6 = 1;
    } else {
        var_r6 = 0;
    }
    data_ov123_020df1bc   = arg0;
    data_ov123_020df200   = 0;
    data_ov123_020df1cc   = 0;
    data_ov123_020df1dc   = 0;
    data_ov123_020df218.a = 0;
    data_ov123_020df218.b = 0;
    data_ov123_020df1d0   = 0;
    if (var_r6 == 0) {
        return;
    }
    MI_CpuFill8(&data_ov123_020df274, 0, 0x60);
    var_r5 = M2C_FIELD(&OSi_ThreadInfo, void **, 8);
    if (var_r5 != NULL) {
        do {
            temp_r1 = M2C_FIELD(var_r5, void **, 0xA4);
            if ((temp_r1 != NULL) && (M2C_FIELD(temp_r1, s32 *, 0) != 0)) {
                temp_r0 = M2C_FIELD(temp_r1, u8 *, 8);
                if ((temp_r0 != 0xA) && (temp_r0 != 0xB)) {
                    M2C_FIELD(temp_r1, u8 *, 8) = 0U;
                }
                if (M2C_FIELD(temp_r1, s32 *, 4) != 0) {
                    M2C_FIELD(temp_r1, s32 *, 4) = 0;
                    OS_WakeupThreadDirect(M2C_FIELD(temp_r1, s32 *, 0));
                }
            }
            var_r5 = M2C_FIELD(var_r5, void **, 0x68);
        } while (var_r5 != NULL);
    }
    var_r6_2 = (u8 *) (&data_ov123_020df81c);
    var_r7   = 0;
    do {
        if (M2C_FIELD(var_r6_2, u16 *, 4) != 0) {
            data_ov123_020df1f0(M2C_FIELD(var_r6_2, s32 *, 0x34));
            M2C_FIELD(var_r6_2, u16 *, 4) = 0U;
        }
        var_r7 += 1;
        var_r6_2 += 0x38;
    } while (var_r7 < 8);
    func_ov123_02073fc8();
}
