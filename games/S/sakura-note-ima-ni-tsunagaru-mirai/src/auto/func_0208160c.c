#include "m2c.h"

void *func_01ffeb88();   /* extern */
M2C_UNK func_01ffebac();           /* extern */
M2C_UNK func_01ffebc8();                            /* extern */
void *_Znwm();                           /* extern */
M2C_UNK func_02082154(); /* extern */
M2C_UNK func_020822f4();              /* extern */
s32 func_02082338();                          /* extern */
extern M2C_UNK data_020af480;

s32 func_0208160c(void *arg0) {
    M2C_UNK saved_reg_r4;
    s32 var_r4;
    void *var_r5;
    void *temp_r0;
    s32 var_r1;
    s32 var_r0;

    var_r4 = saved_reg_r4;
    var_r5 = NULL;
    M2C_FIELD(arg0, s32 *, 0) = -0x63;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    temp_r0 = _Znwm(0xA58);
    if (temp_r0 != 0) {
        func_02082154(temp_r0, 3, 0, 0, 0);
    }
    if (temp_r0 != 0) {
loop_4:
        if (M2C_FIELD(temp_r0, s32 *, 0xA48) != 2) {
            if (func_02082338(temp_r0) == 1) {
                M2C_FIELD(arg0, s32 *, 0) = -3;
            } else {
                var_r5 = func_01ffeb88(&data_020af480, 0x20, 4);
                func_020822f4(temp_r0, var_r5);
                if (M2C_FIELD(var_r5, s32 *, 4) == -1) {
                    if (M2C_FIELD(arg0, s32 *, 0) < 0) {
                        M2C_FIELD(arg0, s32 *, 0) = 0;
                    }
                } else {
                    if (M2C_FIELD(arg0, s32 *, 0) != 2) {
                        M2C_FIELD(arg0, s32 *, 0) = 2;
                    }
                    func_020822f4(temp_r0, var_r5);
                    var_r4 = 1;
                }
            }
        } else {
            if (M2C_FIELD(temp_r0, s32 *, 0xA48) == 7) {
                var_r1 = 1;
            } else {
                var_r1 = 0;
            }
            if (var_r1 != 0) {
                if ((s32) M2C_FIELD(arg0, s32 *, 0) < 0) {
                    M2C_FIELD(arg0, s32 *, 0) = 0;
                }
            } else if (M2C_FIELD(temp_r0, s32 *, 0xA48) == 6) {
                if (func_02082338(temp_r0) == 1) {
                    M2C_FIELD(arg0, s32 *, 0) = -3;
                } else if ((s32) M2C_FIELD(arg0, s32 *, 0) < 0) {
                    M2C_FIELD(arg0, s32 *, 0) = -1;
                }
            } else if (M2C_FIELD(temp_r0, s32 *, 0xA48) == 5) {
                if ((s32) M2C_FIELD(arg0, s32 *, 0) < 0) {
                    M2C_FIELD(arg0, s32 *, 0) = -2;
                }
            } else {
                func_01ffebc8();
                goto loop_4;
            }
        }
        M2C_FIELD(temp_r0, s32 *, 0xA48) = 8;
    } else if ((s32) M2C_FIELD(arg0, s32 *, 0) < 0) {
        M2C_FIELD(arg0, s32 *, 0) = 0;
    }
    func_01ffebc8();
    if ((var_r4 == 1) && (var_r5 != 0) && (M2C_FIELD(arg0, s32 *, 4) == 0)) {
        if (M2C_FIELD(var_r5, u8 *, 8) != 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        M2C_FIELD(arg0, s32 *, 4) = var_r0;
    }
    if (var_r5 != 0) {
        func_01ffebac(&data_020af480, var_r5);
    }
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        M2C_FIELD(arg0, s32 *, 0) = 3;
    }
    func_01ffebc8();
    return 1;
}
