/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0203000c();             /* extern */
extern void *data_020ca580;

void func_0202dc50(s32 arg0, s32 arg1, M2C_UNK arg2) {
    void *temp_r2;

    temp_r2 = data_020ca580 + (M2C_FIELD(data_020ca580, u8 *, 0x1BCE7) * 2);
    func_0203000c(arg2, (u8) M2C_FIELD(temp_r2, u16 *, 0x1B50C), (u8) M2C_FIELD(temp_r2, u16 *, 0x1B510));
}
