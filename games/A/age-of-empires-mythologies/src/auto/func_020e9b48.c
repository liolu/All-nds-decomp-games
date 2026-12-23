/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ecadc();                                /* extern */
void *func_020ed800();                              /* extern */
s32 func_020fb2cc();                             /* extern */
s32 func_020fcccc();                   /* extern */
s32 func_020fd970(); /* extern */
M2C_UNK func_02100600();          /* extern */
extern M2C_UNK func_020ed4d8;
extern M2C_UNK func_020ed4dc;

s32 func_020e9b48(void *arg0) {
    s32 temp_r0;
    s32 var_r4;
    void *temp_r4;

    if (M2C_FIELD(arg0, u8 *, 0) == 0) {
        temp_r4 = func_020ed800();
        func_02100600(M2C_FIELD(temp_r4, s32 *, 0xE4), func_020fcccc(M2C_FIELD(arg0, s32 *, 4), 0, 0),
                      M2C_FIELD(arg0, u16 *, 2), M2C_FIELD(arg0, s32 *, 8));
        if (func_020ecadc() != 0) {
            return 2;
        }
    }
    var_r4 = 0;
loop_4:
    temp_r0 = func_020fd970(func_020fb2cc(*M2C_FIELD(func_020ed800(), s32 **, 4)), M2C_FIELD(arg0, s32 *, 8),
                            M2C_FIELD(arg0, u8 *, 0), &func_020ed4d8, &func_020ed4dc, arg0);
    if ((temp_r0 != 0) && (temp_r0 == 3)) {
        var_r4 += 1;
        if (var_r4 < 5) {
            goto loop_4;
        }
    }
    return temp_r0;
}
