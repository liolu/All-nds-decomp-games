#include "m2c.h"

s32 func_02101c68();                                /* extern */
void *func_02102ef4();                              /* extern */
s32 func_02116efc();                             /* extern */
s32 func_021196a8();           /* extern */
s32 func_0211a994(); /* extern */
M2C_UNK func_0211eccc();          /* extern */
extern M2C_UNK func_02102a8c;
extern M2C_UNK func_02102a90;

s32 func_020fdae4(void *arg0) {
    s32 temp_r0;
    s32 var_r6;
    void *temp_r4;

    if (M2C_FIELD(arg0, u8 *, 0) == 0) {
        temp_r4 = func_02102ef4();
        func_0211eccc(M2C_FIELD(temp_r4, s32 *, 0xE4), func_021196a8(M2C_FIELD(arg0, s32 *, 4), 0, 0),
                      M2C_FIELD(arg0, u16 *, 2), M2C_FIELD(arg0, s32 *, 8));
        if (func_02101c68() != 0) {
            return 2;
        }
    }
    var_r6 = 0;
loop_4:
    temp_r0 = func_0211a994(func_02116efc(*M2C_FIELD(func_02102ef4(), s32 **, 4)), M2C_FIELD(arg0, s32 *, 8),
                            M2C_FIELD(arg0, u8 *, 0), &func_02102a8c, &func_02102a90, arg0);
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
