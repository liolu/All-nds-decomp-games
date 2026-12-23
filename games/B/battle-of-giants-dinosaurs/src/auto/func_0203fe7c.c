/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203e81c();              /* extern */
M2C_UNK func_0203e8fc();                         /* extern */
M2C_UNK func_0203fe68();                         /* extern */
extern M2C_UNK data_020c2954;
extern M2C_UNK func_0203fec8;

void func_0203fe7c(void) {
    if (M2C_FIELD(&data_020c2954, u16 *, 0) == 0) {
        M2C_FIELD(&data_020c2954, u16 *, 0) = 1U;
        func_0203fe68(0);
        M2C_FIELD(&data_020c2954, s32 *, 8)   = 0;
        M2C_FIELD(&data_020c2954, s32 *, 0xC) = 0;
        *(s16 *) 0x04000102                   = 0;
        *(s16 *) 0x04000100                   = 0;
        *(s16 *) 0x04000102                   = 0xC1;
        func_0203e81c(8, &func_0203fec8);
        func_0203e8fc(8);
        M2C_FIELD(&data_020c2954, s32 *, 4) = 0;
    }
}
