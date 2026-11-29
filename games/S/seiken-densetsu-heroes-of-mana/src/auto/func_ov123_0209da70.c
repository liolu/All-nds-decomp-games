/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_ov123_02084460(s32);                       /* extern */
s32 func_ov123_02086ed4(s32, M2C_UNK, M2C_UNK);     /* extern */
s32 func_ov123_02087710(s32, s32, u8, M2C_UNK *, M2C_UNK *, void *); /* extern */
M2C_UNK func_ov123_0208aa88(s32, s32, u16, s32);    /* extern */
void *func_ov123_020990d8();                        /* extern */
s32 func_ov123_02099b94();                          /* extern */
extern M2C_UNK func_ov123_02099178;
extern M2C_UNK func_ov123_02099554;

s32 func_ov123_0209da70(void *arg0) {
    s32 temp_r0;
    s32 var_r6;
    void *temp_r4;

    if (M2C_FIELD(arg0, u8 *, 0) == 0) {
        temp_r4 = func_ov123_020990d8();
        func_ov123_0208aa88(M2C_FIELD(temp_r4, s32 *, 0xE4), func_ov123_02086ed4(M2C_FIELD(arg0, s32 *, 4), 0, 0),
                            M2C_FIELD(arg0, u16 *, 2), M2C_FIELD(arg0, s32 *, 8));
        if (func_ov123_02099b94() != 0) {
            return 2;
        }
    }
    var_r6 = 0;
loop_4:
    temp_r0 = func_ov123_02087710(func_ov123_02084460(*M2C_FIELD(func_ov123_020990d8(), s32 **, 4)), M2C_FIELD(arg0, s32 *, 8),
                                  M2C_FIELD(arg0, u8 *, 0), &func_ov123_02099554, &func_ov123_02099178, arg0);
    if (temp_r0 == 0) {
        return temp_r0;
    }
    if (temp_r0 != 3) {
        return temp_r0;
    }
    var_r6 += 1;
    if (var_r6 >= 5) {
        return temp_r0;
    }
    goto loop_4;
}
