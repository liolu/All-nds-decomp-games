/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202f368();
s32 func_0206e770();
s32 func_0206e764();
s32 func_0202bdf4();
s32 func_0202b014();
s32 func_0202bfe4();
M2C_UNK func_0202ec14();                     /* extern */
extern M2C_UNK data_0210fad8;

s32 func_0204a3c8(void) {
    s32 temp_r6;
    s32 temp_r5;
    s32 temp_r4;
    s32 temp_r0_7;
    s32 var_r0;
    s32 temp_r0_5;
    s32 temp_r0_4;
    s32 temp_r0_2;
    s32 temp_r0;

    temp_r6   = func_0202f368();
    temp_r5   = func_0206e770();
    temp_r4   = func_0206e764();
    temp_r0_7 = M2C_FIELD(temp_r6, s32 *, 0x24) & 0x8000;
    if (temp_r0_7 != 0) {
        return temp_r0_7;
    }
    if ((M2C_FIELD(temp_r6, s32 *, 0x24) & 0x4000) && (func_0202bdf4(M2C_FIELD(&data_0210fad8, s32 *, 0)) != 0)) {
        func_0202b014(M2C_FIELD(&data_0210fad8, s32 *, 0x104), 0x80,
                      (s32) (s16) (M2C_FIELD(M2C_FIELD(&data_0210fad8, s32 *, 0), s16 *, 8) + 0x14),
                      (s32) (s16) (M2C_FIELD(M2C_FIELD(&data_0210fad8, s32 *, 0), s16 *, 0xA) - 1));
    }
    if (M2C_FIELD(temp_r5, u16 *, 4) != 1) {
        var_r0 = M2C_FIELD(temp_r6, s32 *, 0x24) & 0x200;
        if (var_r0 != 0) {
            var_r0                          = M2C_FIELD(temp_r6, s32 *, 0x24) & 0xFDFF;
            M2C_FIELD(temp_r6, s32 *, 0x24) = var_r0;
        }
        return var_r0;
    }
    if (M2C_FIELD(temp_r4, u16 *, 4) == 1) {
        if (((s32) (M2C_FIELD(M2C_FIELD(&data_0210fad8, s32 *, 0x104), s16 *, 6) - 0x32) <=
             (s32) M2C_FIELD(temp_r5, u16 *, 0)) &&
            ((s32) M2C_FIELD(temp_r5, u16 *, 0) <=
             (s32) (M2C_FIELD(M2C_FIELD(&data_0210fad8, s32 *, 0x104), s16 *, 6) + 0x32))) {
            if (((s32) (M2C_FIELD(M2C_FIELD(&data_0210fad8, s32 *, 0x104), s16 *, 8) - 0x32) <=
                 (s32) M2C_FIELD(temp_r5, u16 *, 2)) &&
                ((s32) M2C_FIELD(temp_r5, u16 *, 2) <=
                 (s32) (M2C_FIELD(M2C_FIELD(&data_0210fad8, s32 *, 0x104), s16 *, 8) + 0x32))) {
                M2C_FIELD(temp_r6, u16 *, 0x3E) = (u16) M2C_FIELD(temp_r4, u16 *, 2);
                M2C_FIELD(temp_r6, s32 *, 0x24) = (s32) (M2C_FIELD(temp_r6, s32 *, 0x24) | 0x200);
            }
        }
    }
    if (!(M2C_FIELD(temp_r6, s32 *, 0x24) & 0x4000)) {
        if ((s32) ((s16) M2C_FIELD(temp_r6, u16 *, 0x3E) + 3) >= (s32) M2C_FIELD(temp_r5, u16 *, 2)) {
            return (s32) M2C_FIELD(temp_r5, u16 *, 2);
        }
        temp_r0_5 = M2C_FIELD(temp_r6, s32 *, 0x24) & 0x200;
        if (temp_r0_5 == 0) {
            return temp_r0_5;
        }
        func_0202bfe4(M2C_FIELD(&data_0210fad8, s32 *, 0), 0);
        func_0202ec14(0x21);
        M2C_FIELD(temp_r6, s32 *, 0x24)                                 = (s32) (M2C_FIELD(temp_r6, s32 *, 0x24) | 0x4000);
        M2C_FIELD(M2C_FIELD(&data_0210fad8, s32 *, 0x104), s16 *, 8)    = -0x32;
        M2C_FIELD(M2C_FIELD(&data_0210fad8, s32 *, 0x104), s16 *, 0x10) = 0x7FFF;
        temp_r0_4                                                       = M2C_FIELD(temp_r6, s32 *, 0x24) & 0xFDFF;
        M2C_FIELD(temp_r6, s32 *, 0x24)                                 = temp_r0_4;
        return temp_r0_4;
    }
    if ((s32) ((s16) M2C_FIELD(temp_r6, u16 *, 0x3E) - 3) <= (s32) M2C_FIELD(temp_r5, u16 *, 2)) {
        return (s32) M2C_FIELD(temp_r5, u16 *, 2);
    }
    temp_r0_2 = M2C_FIELD(temp_r6, s32 *, 0x24) & 0x200;
    if (temp_r0_2 == 0) {
        return temp_r0_2;
    }
    func_0202bfe4(M2C_FIELD(&data_0210fad8, s32 *, 0), 1);
    func_0202ec14(0x22);
    M2C_FIELD(temp_r6, s32 *, 0x24)                              = (s32) (M2C_FIELD(temp_r6, s32 *, 0x24) | 0x8000);
    M2C_FIELD(M2C_FIELD(&data_0210fad8, s32 *, 0x104), s16 *, 8) = -0x32;
    temp_r0                                                      = M2C_FIELD(temp_r6, s32 *, 0x24) & 0xFDFF;
    M2C_FIELD(temp_r6, s32 *, 0x24)                              = temp_r0;
    return temp_r0;
}
