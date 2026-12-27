#include "m2c.h"

s32 func_ov008_021c9884();                          /* extern */
void *func_ov008_021cab10();                        /* extern */
s32 func_ov008_021e99c4();                       /* extern */
s32 func_ov008_021ec1fc();     /* extern */
s32 func_ov008_021ed490(); /* extern */
M2C_UNK func_ov008_021f17d4();    /* extern */
extern M2C_UNK func_ov008_021ca6a8;
extern M2C_UNK func_ov008_021ca6ac;

s32 func_ov008_021c5858(void *arg0) {
    s32 temp_r0;
    s32 var_r6;
    void *temp_r4;

    if (M2C_FIELD(arg0, u8 *, 0) == 0) {
        temp_r4 = func_ov008_021cab10();
        func_ov008_021f17d4(M2C_FIELD(temp_r4, s32 *, 0xE4), func_ov008_021ec1fc(M2C_FIELD(arg0, s32 *, 4), 0, 0),
                            M2C_FIELD(arg0, u16 *, 2), M2C_FIELD(arg0, s32 *, 8));
        if (func_ov008_021c9884() != 0) {
            return 2;
        }
    }
    var_r6 = 0;
loop_4:
    temp_r0 = func_ov008_021ed490(func_ov008_021e99c4(*M2C_FIELD(func_ov008_021cab10(), s32 **, 4)), M2C_FIELD(arg0, s32 *, 8),
                                  M2C_FIELD(arg0, u8 *, 0), &func_ov008_021ca6a8, &func_ov008_021ca6ac, arg0);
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
