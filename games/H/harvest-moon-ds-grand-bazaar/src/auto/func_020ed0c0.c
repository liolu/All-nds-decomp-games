/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_020c3fb0();    /* extern */
s32 func_020eb684();        /* extern */
void *func_020ec6e4();                  /* extern */
s32 func_020ed9b0(); /* extern */
extern void *data_0227e38c;
extern M2C_UNK func_020ed15c;

void func_020ed0c0(void) {
    s32 temp_r0_2;
    s32 var_r5;
    s32 var_r6;
    void *temp_r0;
    void *temp_r1;

    temp_r0       = func_020ec6e4(0x80C, 4);
    data_0227e38c = temp_r0;
    func_020c3fb0(0x200, temp_r0, 0x800);
    var_r5 = 0;
    var_r6 = 0;
    do {
        temp_r0_2 = func_020eb684(0x40, data_0227e38c + var_r6, 8);
        var_r6 += 0x400;
        temp_r1 = data_0227e38c + (var_r5 * 4);
        var_r5 += 1;
        M2C_FIELD(temp_r1, s32 *, 0x800) = temp_r0_2;
    } while (var_r5 < 2);
    M2C_FIELD(data_0227e38c, s32 *, 0x808) = func_020ed9b0(1, &func_020ed15c, 0, 0xC8);
}
