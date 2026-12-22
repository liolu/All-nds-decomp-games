/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_020b41e4();                         /* extern */
extern void *data_0210e030;
extern M2C_UNK data_0210e034;

void func_020b3e14(void) {
    s32 var_r6;
    void *temp_r1;

    var_r6 = 2;
    do {
        temp_r1 = M2C_FIELD(((M2C_UNK *) ((s8 *) &data_0210e034 + (var_r6 * 4))), void **, 8);
        if ((temp_r1 != NULL) && (M2C_FIELD(temp_r1, u8 *, 0x25) == 0)) {
            data_0210e030 = temp_r1;
            func_020b41e4(var_r6);
        }
        var_r6 -= 1;
    } while (var_r6 >= 0);
    data_0210e030 = NULL;
}
