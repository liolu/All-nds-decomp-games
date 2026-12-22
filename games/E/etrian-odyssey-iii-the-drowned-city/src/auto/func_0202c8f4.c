/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02005578();                            /* extern */
u32 func_0200d7d4();                                /* extern */
s32 func_02019b2c();                        /* extern */
s32 func_0202c830();                                /* extern */
extern M2C_UNK data_020ff394;

s32 func_0202c8f4(u32 arg0, u32 arg1, u32 arg2) {
    u16 temp_r5;

    if (arg0 >= (u32) M2C_FIELD(M2C_FIELD(&data_020ff394, void **, 4), u16 *, 8)) {
        func_02005578();
        return 0;
    }
    temp_r5 = M2C_FIELD(M2C_FIELD(&data_020ff394, void **, 4), u16 *, 0xA);
    if (arg1 < (u32) (temp_r5 * func_02019b2c((temp_r5 + func_0202c830()) - 1, temp_r5))) {
        func_02005578();
        return 0;
    }
    if (arg2 > func_0200d7d4()) {
        func_02005578();
        return 0;
    }
    if ((u32) (arg1 + arg2 + 4) <= func_0200d7d4()) {
        return 1;
    }
    func_02005578();
    return 0;
}
