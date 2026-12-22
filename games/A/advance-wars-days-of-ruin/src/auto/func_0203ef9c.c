#include "m2c.h"

s32 func_02043008();                                /* extern */
void *func_02044268();                              /* extern */
s32 func_0205b048();                             /* extern */
s32 func_0205d4d8();           /* extern */
s32 func_0205de88(); /* extern */
M2C_UNK func_02061690();          /* extern */
extern M2C_UNK func_02043e0c;
extern M2C_UNK func_02043e10;

s32 func_0203ef9c(void *arg0) {
    s32 temp_r0;
    s32 var_r6;
    void *temp_r4;

    if (M2C_FIELD(arg0, u8 *, 0) == 0) {
        temp_r4 = func_02044268();
        func_02061690(M2C_FIELD(temp_r4, s32 *, 0xE4), func_0205d4d8(M2C_FIELD(arg0, s32 *, 4), 0, 0),
                      M2C_FIELD(arg0, u16 *, 2), M2C_FIELD(arg0, s32 *, 8));
        if (func_02043008() != 0) {
            return 2;
        }
    }
    var_r6 = 0;
loop_4:
    temp_r0 = func_0205de88(func_0205b048(*M2C_FIELD(func_02044268(), s32 **, 4)), M2C_FIELD(arg0, s32 *, 8),
                            M2C_FIELD(arg0, u8 *, 0), &func_02043e0c, &func_02043e10, arg0);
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
