/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020555a0();                      /* extern */
M2C_UNK func_0209e53c();       /* extern */
extern void *data_020ca580;

void func_020559f0(void) {
    s32 var_r6;
    void *temp_r4;
    void *var_r5;

    temp_r4 = data_020ca580 + 0x244D8;
    func_0209e53c(0, 0x05000400, 2);
    var_r5 = temp_r4;
    var_r6 = 0;
    do {
        func_020555a0(var_r5);
        var_r6 += 1;
        var_r5 += 0xC8;
    } while (var_r6 < 5);
    M2C_FIELD(data_020ca580, s8 *, 0x1BCDC) = 1;
    M2C_FIELD(data_020ca580, u8 *, 0x1BCDE) = 0x9BU;
    M2C_FIELD(data_020ca580, u8 *, 0x1BCDD) = (u8) M2C_FIELD(data_020ca580, u8 *, 0x1BCDE);
    M2C_FIELD(temp_r4, s8 *, 0x3E8)         = 0xB;
    M2C_FIELD(temp_r4, s8 *, 0x3E9)         = 6;
    M2C_FIELD(temp_r4, s8 *, 0x3EA)         = 1;
}
