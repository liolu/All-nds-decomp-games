#include "m2c.h"

M2C_UNK func_02087eb4();                     /* extern */
M2C_UNK func_02087f18();                            /* extern */
s32 func_02089380();                             /* extern */
extern M2C_UNK data_0214f82c;
extern M2C_UNK data_0226ed20;
extern u16 data_022700e8;
extern u16 data_022700ea;

void func_0208941c(void *arg0) {
    s32 temp_r0;
    u16 temp_ip;
    u16 temp_r3;

    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_02087f18();
        func_02087eb4(9);
        return;
    }
    if (M2C_FIELD(&data_0226ed20, M2C_UNK(**)(M2C_UNK *, u16, u16), 0xC) != NULL) {
        M2C_FIELD(&data_0226ed20, M2C_UNK(**)(M2C_UNK *, u16, u16), 0xC)(&data_0214f82c, M2C_FIELD(arg0, u16 *, 8),
                                                                         M2C_FIELD(arg0, u16 *, 0xA));
    }
    temp_r3 = M2C_FIELD(arg0, u16 *, 0xA);
    temp_ip = M2C_FIELD(arg0, u16 *, 8);
    if ((u32) data_022700ea > (u32) temp_r3) {
        data_022700ea = temp_r3;
        data_022700e8 = 1 << (temp_ip - 1);
    } else if (data_022700ea == temp_r3) {
        data_022700e8 |= 1 << (temp_ip - 1);
    }
    temp_r0 = func_02089380((u16) (temp_ip + 1));
    if (temp_r0 == 0x18) {
        func_02087eb4(7);
        return;
    }
    if (temp_r0 == 2) {
        return;
    }
    func_02087eb4(9);
}
