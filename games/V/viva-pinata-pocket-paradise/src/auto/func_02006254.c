/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02003868();                         /* extern */
s32 func_0200396c();                             /* extern */
s32 func_020058a0();                             /* extern */
s32 func_020063bc();                                /* extern */
s32 func_0200c828();                             /* extern */
s32 func_0200c84c();                             /* extern */
s32 func_0200db10();                                /* extern */
s32 func_0200db4c();                             /* extern */
s32 func_0200e008();                             /* extern */
M2C_UNK func_0202fb18();                         /* extern */
s32 func_0202fb8c();                             /* extern */
M2C_UNK func_0204ef38();               /* extern */
s32 func_0205be88();                                /* extern */
s32 func_0205bf0c();                                /* extern */
s32 func_0205cec4();                                /* extern */
s32 func_02078114();             /* extern */
extern M2C_UNK data_020ba3b0;
extern s32 data_027e00c0;
extern M2C_UNK data_027e0150;

void func_02006254(void) {
    s32 temp_r4;
    s32 var_r1;
    s32 var_r4;

    if ((M2C_FIELD(&data_020ba3b0, u8 *, 9) == 0) && (func_0200c828(data_027e00c0) == 0) &&
        (func_0200c84c(data_027e00c0) == 0)) {
        if (M2C_FIELD(&data_020ba3b0, s32 *, 0) != 0) {
            M2C_FIELD(&data_020ba3b0, s32 *, 0) = (s32) (M2C_FIELD(&data_020ba3b0, s32 *, 0) - 1);
            return;
        }
        var_r4 = 0;
        if ((func_0200e008(5) == 0) || (func_020058a0(1) == 0) || (func_0205bf0c() != 0)) {
            var_r4 = 1;
        } else {
            if (func_020063bc() != 0) {
                var_r1 = M2C_FIELD(&data_020ba3b0, s32 *, 0xC) + 1;
                if (var_r1 > 3) {
                    var_r1 = 3;
                }
                M2C_FIELD(&data_020ba3b0, s32 *, 0xC) = var_r1;
                switch (var_r1) {                   /* irregular */
                    case 1:
                        func_0202fb18(0xB);
                        break;
                    case 2:
                        func_0202fb18(0xC);
                        break;
                }
            }
            if (M2C_FIELD(&data_020ba3b0, s32 *, 0xC) == 3) {
                func_0202fb18(0xD);
                M2C_FIELD(&data_020ba3b0, u8 *, 9) = 1U;
            } else if (func_0205cec4() != 0) {
                var_r4 = 1;
                if (M2C_FIELD(&data_020ba3b0, u8 *, 0xA) == 0) {
                    func_0204ef38(0x2963, func_0205be88(), 0);
                    M2C_FIELD(&data_020ba3b0, u8 *, 0xA) = 1U;
                }
            }
        }
        if (var_r4 != 0) {
            temp_r4 = func_0200db10();
            M2C_FIELD(&data_020ba3b0, s32 *, 0) =
                func_0200db4c((0x15180 - temp_r4) + func_02078114(&data_027e0150, 0x5460, 0x8CA0));
            M2C_FIELD(&data_020ba3b0, s8 *, 8) = 0;
        }
    } else if ((M2C_FIELD(&data_020ba3b0, u8 *, 9) != 0) && (func_0200396c(0x2A) == 0) && (func_0202fb8c(0xD) != 0)) {
        func_02003868(0x2A);
    }
}
