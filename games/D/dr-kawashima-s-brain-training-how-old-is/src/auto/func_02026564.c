/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0206ab54();
void func_02068300();
void func_02026c38();
void func_02068348();
s32 func_02053288();
void func_02025778();
M2C_UNK func_02052eec();                         /* extern */
M2C_UNK func_02055bac();                     /* extern */
extern s32 data_020dda00;
extern M2C_UNK data_020ddacc;

s32 func_02026564(s32 arg0) {
    s32 sp0[2];
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;
    s32 var_r4;
    s32 var_r6;
    u16 temp_r2;

    var_r4 = 1;
    if (func_0206ab54(arg0 + 0x800) != 0) {
        func_02068300(M2C_FIELD(arg0, s32 *, 0xC20), 0);
        func_02052eec(M2C_FIELD(arg0, s32 *, 0xC24));
        M2C_FIELD(arg0, s32 *, 0x50C) = 0xFF;
        M2C_FIELD(arg0, s32 *, 0x514) = 0xFF;
        M2C_FIELD(arg0, s32 *, 0x51C) = 0xFF;
        M2C_FIELD(arg0, s16 *, 0x10)  = 3;
        M2C_FIELD(arg0, s32 *, 0x20)  = 0;
        M2C_FIELD(arg0, s32 *, 0x38)  = 0;
        M2C_FIELD(arg0, s32 *, 0x28)  = 0;
        func_02055bac(0x16);
        return 1;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x20);
    if (temp_r0 != 0) {
        M2C_FIELD(arg0, s32 *, 0x20) = (s32) (temp_r0 - 1);
        temp_r1                      = M2C_FIELD(arg0, s32 *, 0x504);
        if ((temp_r1 == 0) && (M2C_FIELD(&data_020ddacc, u16 *, 4) != 0)) {
            M2C_FIELD(arg0, s32 *, 0x20) = 0;
            M2C_FIELD(arg0, s32 *, 0x38) = 0;
        } else if (M2C_FIELD(arg0, s32 *, 0x20) == 0) {
            if (temp_r1 != 0) {
                func_02026c38(arg0);
                M2C_FIELD(arg0, s32 *, 0x44) = (s32) (M2C_FIELD(arg0, s32 *, 0x44) + 1);
                func_02055bac(0x12);
                var_r4                        = 0;
                M2C_FIELD(arg0, s32 *, 0x51C) = 0;
                M2C_FIELD(arg0, s16 *, 0x10)  = 2;
            } else {
                if (data_020dda00 != 2) {
                    func_02026c38(arg0);
                    M2C_FIELD(arg0, s16 *, 0x10) = 2;
                    var_r4                       = 0;
                }
                func_02055bac(0x13);
                M2C_FIELD(arg0, s32 *, 0x51C) = 1;
            }
        }
    }
    if (var_r4 != 0) {
        func_02068348(M2C_FIELD(arg0, s32 *, 0xC20));
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x38);
    if ((temp_r0_2 != 0) && (temp_r0_2 < 8)) {
        M2C_FIELD(arg0, s32 *, 0x38) = (s32) (temp_r0_2 + 1);
        if ((M2C_FIELD(arg0, s32 *, 4) == 0) && (M2C_FIELD(arg0, s32 *, 0x38) == 8)) {
            func_02055bac(0x14);
        }
    }
    if (func_02053288(M2C_FIELD(arg0, s32 *, 0xC24), sp0, var_r4) != 0) {
        func_02025778(arg0, M2C_FIELD(sp0, s32 *, 0),
                      M2C_FIELD(((M2C_FIELD(sp0, s32 *, 0) * 0x370) + M2C_FIELD(M2C_FIELD(arg0, s32 *, 0xC24), s32 *, 4)),
                                s32 *, 0x320));
    } else {
        var_r6 = 0;
        do {
            temp_r2 = ((struct {
                          u8 p[0x520];
                          u16 v[1];
                      } *) (arg0))
                          ->v[var_r6];
            if (temp_r2 != 0xFF) {
                func_02025778(arg0, var_r6, temp_r2);
                ((struct {
                    u8 p[0x520];
                    s16 v[1];
                } *) (arg0))
                    ->v[var_r6] = 0xFF;
            }
            var_r6 += 1;
        } while (var_r6 < 2);
    }
    return 1;
}
