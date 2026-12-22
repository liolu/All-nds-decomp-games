/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02087bdc();                             /* extern */
M2C_UNK func_02089230();                            /* extern */
M2C_UNK func_02089254();                     /* extern */
extern M2C_UNK data_020f551c;
extern u16 data_021c2cc4;
extern u16 data_021c2ce0;
extern M2C_UNK (*data_021c2ce8)(M2C_UNK *, u16, u16);

void func_02087afc(void *arg0) {
    s32 temp_r0;
    u16 temp_ip;
    u16 temp_r3;

    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_02089230();
        func_02089254(9);
        return;
    }
    if (data_021c2ce8 != NULL) {
        data_021c2ce8(&data_020f551c, M2C_FIELD(arg0, u16 *, 8), M2C_FIELD(arg0, u16 *, 0xA));
    }
    temp_r3 = M2C_FIELD(arg0, u16 *, 0xA);
    temp_ip = M2C_FIELD(arg0, u16 *, 8);
    if ((u32) data_021c2ce0 > (u32) temp_r3) {
        data_021c2ce0 = temp_r3;
        data_021c2cc4 = 1 << (temp_ip - 1);
    } else if (data_021c2ce0 == temp_r3) {
        data_021c2cc4 |= 1 << (temp_ip - 1);
    }
    temp_r0 = func_02087bdc((u16) (temp_ip + 1));
    if (temp_r0 == 0x18) {
        func_02089254(7);
        return;
    }
    if (temp_r0 == 2) {
        return;
    }
    func_02089254(9);
}
