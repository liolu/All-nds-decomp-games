/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0200408c();       /* extern */
M2C_UNK func_020061bc();                /* extern */
M2C_UNK func_02007618();  /* extern */
s32 func_0202f464();                        /* extern */
M2C_UNK func_02051644();                         /* extern */
s32 func_020516a0();                         /* extern */
extern s32 data_020cb184;
extern s32 data_020da774;

void func_02030b5c(void) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = data_020da774;
    temp_r0 = func_020516a0(0x6000);
    if (func_0202f464(temp_r4, temp_r0) == 0) {
        func_02007618(data_020cb184, temp_r0, 0, 0x6000);
    }
    func_020061bc(temp_r0, 0x6000);
    func_0200408c(temp_r0, 0, 0x6000);
    func_02051644(temp_r0);
}
