#include "m2c.h"

s32 func_0200523c(); /* extern */
M2C_UNK func_0209bc14();     /* extern */
M2C_UNK func_020c46fc();                    /* extern */
s32 func_020c8f14();             /* extern */
s32 func_020c9050();                       /* extern */
s32 func_020c9098();              /* extern */
M2C_UNK func_020c93e8();                   /* extern */
extern M2C_UNK data_020ea3ec;
extern M2C_UNK data_020ea410;
extern M2C_UNK data_020ea43c;
extern M2C_UNK data_020ea464;
extern M2C_UNK data_02100d58;

s32 func_020085d0(s32 arg0, M2C_UNK arg1, s32 *arg2, M2C_UNK arg3) {
    s32 sp4[18];
    s32 temp_r0;
    s32 temp_r6;

    func_020c93e8(sp4);
    if (func_020c9098(sp4, arg1) == 0) {
        func_0209bc14(&data_020ea3ec, arg1);
        return 0;
    }
    temp_r6 = M2C_FIELD(sp4, s32 *, 40) - M2C_FIELD(sp4, s32 *, 36);
    if (arg2 != 0) {
        *arg2 = temp_r6;
    }
    temp_r0 = func_0200523c(&data_02100d58, arg3, temp_r6, 0, 1);
    if (temp_r0 == 0) {
        func_0209bc14(&data_020ea410, arg1, temp_r6);
    }
    if (func_020c8f14(sp4, temp_r0, temp_r6) == -1) {
        func_0209bc14(&data_020ea43c);
    }
    if (func_020c9050(sp4) == 0) {
        func_0209bc14(&data_020ea464);
    }
    func_020c46fc(temp_r0, temp_r6);
    return temp_r0;
}
