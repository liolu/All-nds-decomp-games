/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02060760(); /* extern */
M2C_UNK func_02060f00();         /* extern */
void *func_0206ab08();                           /* extern */
extern M2C_UNK data_020a2258;
extern M2C_UNK data_020a2264;

void func_02060824(void *arg0) {
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 var_r6;
    void *temp_r0;

    var_r6    = 0;
    temp_r0   = func_0206ab08(M2C_FIELD(arg0, s32 *, 0x6C8));
    temp_r0_2 = M2C_FIELD(temp_r0, s32 *, 0);
    if (temp_r0_2 <= 0x79) {
        if (temp_r0_2 >= 0x77) {
            if ((temp_r0_2 != 0x77) && (temp_r0_2 != 0x78) && (temp_r0_2 != 0x79)) {

            } else {
                goto block_7;
            }
        }
    } else if (temp_r0_2 == 0xC1) {
    block_7:
        var_r6 = M2C_FIELD(temp_r0, s32 *, 4);
    }
    func_02060760(arg0, M2C_FIELD(temp_r0, s32 *, 4), M2C_FIELD(temp_r0, s32 *, 8), var_r6,
                  (s32) M2C_FIELD(temp_r0, s16 *, 0xC), (s32) M2C_FIELD(temp_r0, s16 *, 0xE));
    temp_r0_3 = M2C_FIELD(temp_r0, s32 *, 0);
    switch (temp_r0_3) {                            /* irregular */
        case 0xA1:
            func_02060f00(M2C_FIELD(arg0, s32 *, 0x6E8), 0, &data_020a2258);
            return;
        case 0x99:
            func_02060f00(M2C_FIELD(arg0, s32 *, 0x6E8), 0, &data_020a2264);
            return;
    }
}
