/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02015f88();                            /* extern */
M2C_UNK func_0201c168(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_0201c1e4(s32, s32);                    /* extern */
M2C_UNK func_020238c0();                            /* extern */
M2C_UNK func_02026618();                            /* extern */
M2C_UNK func_02060cfc(void *);                      /* extern */
s32 func_02076354();                                /* extern */
M2C_UNK func_0208cdb0(void *, M2C_UNK);             /* extern */

void func_0205d528(void *arg0) {
    s32 temp_r4;
    s32 var_r4;
    void *temp_r1;
    void *var_r5;

    temp_r4 = func_02076354();
    if (M2C_FIELD(arg0, s32 *, 0x62D4) == 0) {
        return;
    }
    func_0208cdb0(arg0 + 0x1704, 0);
    func_0201c1e4(temp_r4 + 0x29D4, temp_r4 + 0x29E0);
    func_0201c168(0x1000, 0x190000);
    var_r5 = arg0 + 0x5ED4;
    var_r4 = 0;
    do {
        temp_r1 = arg0 + (var_r4 << 6);
        if ((M2C_FIELD(temp_r1, s32 *, 0x5ED4) != 0) && (M2C_FIELD(temp_r1, s8 *, 0x5F01) != 0)) {
            func_02060cfc(var_r5);
        }
        var_r4 += 1;
        var_r5 += 0x40;
    } while (var_r4 < 0x10);
    func_020238c0();
    func_02026618();
    func_02015f88();
}
