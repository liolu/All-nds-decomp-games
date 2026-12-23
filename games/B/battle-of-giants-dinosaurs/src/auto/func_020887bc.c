/* compiler: 2.0/sp1p5 -O4,s -thumb */
#include "m2c.h"

M2C_UNK func_02088fb4();                      /* extern */
M2C_UNK func_02089218();                   /* extern */
extern M2C_UNK data_020d3534;
extern M2C_UNK data_020d3548;
extern M2C_UNK data_020d3554;
extern M2C_UNK data_020d35d8;

void func_020887bc(void) {
    u32 var_r5;

    if (M2C_FIELD(&data_020d3534, u8 *, 0) != 0) {
        M2C_FIELD(&data_020d3534, M2C_UNK(**)(M2C_UNK *), 0x10)(&data_020d3548);
    }
    var_r5 = 0;
    do {
        func_02088fb4((M2C_UNK *) ((s8 *) &data_020d35d8 + (var_r5 * 0x1C)));
        var_r5 += 1;
    } while (var_r5 < 0xFU);
    func_02089218(&data_020d3554);
}
