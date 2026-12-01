/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0200779c(s32);                             /* extern */
M2C_UNK func_0205fb18(void *);                      /* extern */
M2C_UNK func_02060514(s32 *, s32);                  /* extern */
M2C_UNK func_02060608(s32 *, s32);                  /* extern */
M2C_UNK func_02061190(s32 *, s32);                  /* extern */
M2C_UNK func_02063070(s32, s32, s32);               /* extern */
M2C_UNK func_02083114(s32, M2C_UNK *, s32, s32, s32); /* extern */
extern M2C_UNK data_020d03f4;
extern u8 data_020d5dfc;

void func_0205e900(void *arg0) {
    s32 var_r11;
    s32 sp10;
    s32 *temp_r0_2;
    s32 spC;
    s32 sp8;
    s32 sp4;
    s32 var_r9;
    u8 *var_r8;
    s32 *temp_r0;
    s32 var_r7;

    var_r11 = 0;
    var_r8  = &data_020d5dfc;
    var_r9  = 0;
    var_r7  = 0;
    sp10    = 0;
    spC     = 0;
    sp4     = 5;
    sp8     = 0xC;
    do {
        if (func_0200779c(var_r9) != 0) {
            if (*var_r8 == 0) {
                *var_r8 = 1;
                func_02083114(M2C_FIELD(arg0, s32 *, 0x16C), &data_020d03f4, 0x7024, var_r7, 0x1000);
                func_02063070(sp4, sp8, spC);
                temp_r0 = M2C_FIELD(arg0, s32 **, 0x700);
                if (*temp_r0 == 0xB) {
                    func_02060514(temp_r0, var_r9);
                    func_02060608(M2C_FIELD(arg0, s32 **, 0x700), var_r9);
                }
            }
        } else {
            if (*var_r8 != 0) {
                *var_r8 = (u8) sp10;
                func_02083114(M2C_FIELD(arg0, s32 *, 0x16C), &data_020d03f4, 0x6024, var_r7, 0x1000);
                temp_r0_2 = M2C_FIELD(arg0, s32 **, 0x700);
                if (var_r9 == *temp_r0_2) {
                    func_02060514(temp_r0_2, 0xB);
                    func_02060608(M2C_FIELD(arg0, s32 **, 0x700), 0xB);
                }
            }
            var_r11 |= 1 << var_r9;
        }
        var_r8 += 1;
        var_r7 += 0x1000;
        var_r9 += 1;
    } while (var_r9 < 6);
    func_02061190(M2C_FIELD(arg0, s32 **, 0x700), var_r11);
    func_0205fb18(arg0);
}
