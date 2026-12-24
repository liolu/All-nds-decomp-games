/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020ab094();                  /* extern */
M2C_UNK func_020ab0e8();        /* extern */
s32 func_020ab1fc();                  /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020c0b0c();                   /* extern */
M2C_UNK func_020c0df0();                   /* extern */
M2C_UNK func_ov000_021ffaec();           /* extern */
M2C_UNK func_ov000_021ffb3c();                /* extern */
M2C_UNK func_ov000_0220a344();                /* extern */
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov000_022164d4;

void func_ov000_021ffa54(void *arg0) {
    s32 sp0[2];
    s32 temp_r0;
    s32 var_r4;
    void *var_r5;

    func_020af454();
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x768);
    if (temp_r0 > 0) {
        var_r4 = 0;
        if (temp_r0 > 0) {
            var_r5 = arg0;
            do {
                if ((func_020ab1fc(&data_021ebfe3, M2C_FIELD(var_r5, s32 *, 0x758)) != 0) &&
                    (func_020ab094(&data_021ebfe3, M2C_FIELD(var_r5, s32 *, 0x758)) != 0)) {
                    func_ov000_021ffaec(arg0, var_r4);
                    func_ov000_021ffb3c(arg0);
                }
                var_r4 += 1;
                var_r5 += 4;
            } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x768));
        }
    }
    func_ov000_0220a344(arg0);
    func_020c0df0(&data_021ebfe9);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov000_022164d4));
    func_020ab0e8(&data_021ebfe3, sp0);
    func_02002a58(sp0);
    func_020c0b0c(&data_021ebfe9);
}
