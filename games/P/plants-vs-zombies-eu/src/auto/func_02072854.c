/* compiler: dsi/1.1 -O4,s */
#include "m2c.h"

M2C_UNK func_0204fef8();           /* extern */
M2C_UNK func_0204ffe4();             /* extern */
s32 func_02060b70();                        /* extern */
void *func_0206eef8();                   /* extern */
s32 func_0207a234();            /* extern */
s32 func_0207a5a8();            /* extern */
extern M2C_UNK data_020e8364;

void func_02072854(void *arg0) {
    s32 temp_r6;
    s32 temp_r7;
    s32 var_r8;
    void *temp_r0;

    temp_r6 = M2C_FIELD(arg0, s32 *, 0x1C);
    var_r8  = 0;
    temp_r7 = temp_r6 - 1;
    if (func_0207a234(arg0, temp_r6, 0) != 0) {
        var_r8 = 1;
    } else if (func_0207a234(arg0, temp_r7, 0) != 0) {
        var_r8 = 1;
    } else if (func_0207a234(arg0, temp_r6 + 1, 0) != 0) {
        var_r8 = 1;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0x658) == 0x50) {
        if (func_0207a5a8(arg0, M2C_FIELD(arg0, s32 *, 0x1C), 0) != 0) {
            var_r8 = 1;
        } else if ((func_02060b70(M2C_FIELD(arg0, s32 *, 4), temp_r7) != 0) && (func_0207a5a8(arg0, temp_r7, 0) != 0)) {
            var_r8 = 1;
        } else if ((func_02060b70(M2C_FIELD(arg0, s32 *, 4), temp_r6 + 1) != 0) &&
                   (func_0207a5a8(arg0, temp_r6 + 1, 0) != 0)) {
            var_r8 = 1;
        }
    }
    if (var_r8 == 0) {
        return;
    }
    temp_r0 = func_0206eef8(M2C_FIELD(arg0, void **, 0), M2C_FIELD(arg0, s32 *, 0x88));
    func_0204ffe4(temp_r0, 0xA);
    M2C_FIELD(temp_r0, s32 *, 0x14) = 3;
    M2C_FIELD(temp_r0, s32 *, 0xC)  = 0x41A00000;
    func_0204fef8(temp_r0, &data_020e8364);
    M2C_FIELD(arg0, s32 *, 0x80) = 0xB;
}
