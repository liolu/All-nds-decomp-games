/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02069b20();                            /* extern */
extern void *data_020ca580;

void func_020694cc(void *arg0) {
    s32 temp_ip;
    s32 temp_lr;

    temp_lr                      = M2C_FIELD(arg0, s32 *, 0xD0);
    temp_ip                      = M2C_FIELD(data_020ca580, s32 *, 0x1B78C);
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) ((temp_ip + (((temp_lr >> 1) + 0x80) << 0xC)) - ((s32) (temp_ip * temp_lr) >> 8));
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(data_020ca580, s32 *, 0x1B790) + 0x60000);
    func_02069b20();
}
