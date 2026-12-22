/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0204eee8();      /* extern */
M2C_UNK func_0204f2e8(); /* extern */
M2C_UNK func_0204f318();    /* extern */
void *func_020b6384(); /* extern */
extern M2C_UNK data_020c0544;
extern M2C_UNK data_020c213c;

void func_0204e9a8(M2C_UNK arg0, void *arg1) {
    s32 temp_r1;
    s32 var_r6;
    u16 temp_r2;
    void *temp_r4;
    void *var_r1;

    var_r1 = arg1;
    if (var_r1 != NULL) {
        var_r1 = func_020b6384(var_r1, &data_020c0544, &data_020c213c, -1);
    }
    if (var_r1 != NULL) {
        temp_r2 = M2C_FIELD(var_r1, u16 *, 0x1368);
        temp_r4 = var_r1 + 0x1368;
        switch (temp_r2) {                          /* irregular */
            case 19:
                M2C_FIELD(var_r1, u16 *, 0x1368) = 0x18U;
                temp_r1                          = M2C_FIELD(temp_r4, s32 *, 4);
                if (temp_r1 == 0x7F) {
                    var_r6 = 0;
                    do {
                        func_0204eee8(arg0, var_r6, M2C_FIELD(temp_r4, s32 *, 8), M2C_FIELD(temp_r4, s32 *, 0xC));
                        var_r6 += 1;
                    } while (var_r6 < 0x5B);
                    return;
                }
                func_0204eee8(arg0, temp_r1, M2C_FIELD(temp_r4, s32 *, 8), M2C_FIELD(temp_r4, s32 *, 0xC));
                return;
            case 20:
                M2C_FIELD(var_r1, u16 *, 0x1368) = 0x18U;
                func_0204f2e8(arg0, M2C_FIELD(temp_r4, s32 *, 4), (s16) M2C_FIELD(temp_r4, s32 *, 8),
                              (s16) M2C_FIELD(temp_r4, s32 *, 0xC), (s32) (u16) M2C_FIELD(temp_r4, s32 *, 0x10));
                return;
            case 21:
                M2C_FIELD(var_r1, u16 *, 0x1368) = 0x18U;
                func_0204f318(arg0, 1, (u8) M2C_FIELD(temp_r4, s32 *, 4), (u8) M2C_FIELD(temp_r4, s32 *, 8));
                break;
        }
    }
}
