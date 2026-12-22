/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02012cbc();                 /* extern */
extern s32 data_020ca580;
extern M2C_UNK func_02073544;

void func_020734e8(void *arg0) {
    s32 temp_r1;
    u16 temp_ip;

    temp_ip = M2C_FIELD(arg0, u16 *, 0x13C);
    temp_r1 = (1 << (temp_ip & 0x1F)) & M2C_FIELD((data_020ca580 + (((s32) temp_ip >> 5) * 4)), s32 *, 0x1B948);
    if (temp_r1 == 0) {
        M2C_FIELD(arg0, M2C_UNK **, 0) = &func_02073544;
        return;
    }
    func_02012cbc(arg0, temp_r1);
}
