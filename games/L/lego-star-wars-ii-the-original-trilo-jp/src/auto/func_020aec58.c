/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020ad1b8();         /* extern */
M2C_UNK func_020ad434();                     /* extern */
M2C_UNK func_020ad544();                            /* extern */
s32 func_020aeb60();                             /* extern */
extern M2C_UNK data_021005a4;
extern M2C_UNK data_0210096c;
extern M2C_UNK data_02100984;
extern M2C_UNK data_0210b860;

void func_020aec58(void *arg0) {
    s32 temp_r0;
    u16 temp_r2;
    u16 temp_r3;

    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_020ad544();
        func_020ad434(9);
        return;
    }
    func_020ad1b8(&data_0210096c, M2C_FIELD(arg0, u16 *, 8), M2C_FIELD(arg0, u16 *, 0xA));
    temp_r2 = M2C_FIELD(arg0, u16 *, 0xA);
    temp_r3 = M2C_FIELD(arg0, u16 *, 8);
    if ((u32) M2C_FIELD(&data_0210b860, u16 *, 0xC) > (u32) temp_r2) {
        M2C_FIELD(&data_0210b860, u16 *, 0xC) = temp_r2;
        M2C_FIELD(&data_0210b860, u16 *, 2)   = temp_r3;
    }
    temp_r0 = func_020aeb60((u16) (temp_r3 + 1));
    if (temp_r0 == 0x18) {
        func_020ad1b8(&data_021005a4, M2C_FIELD(&data_0210b860, u16 *, 2));
        func_020ad434(7);
        func_020ad1b8(&data_02100984);
    } else if (temp_r0 != 2) {
        func_020ad544();
        func_020ad434(9);
    }
    M2C_FIELD(&data_0210b860, s32 *, 0x48) = 0x19;
}
