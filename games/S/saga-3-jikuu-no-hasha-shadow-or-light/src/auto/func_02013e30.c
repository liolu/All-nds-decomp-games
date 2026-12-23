/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02012768();              /* extern */
M2C_UNK func_020128a4();                         /* extern */
M2C_UNK func_02013e18();                         /* extern */
extern M2C_UNK data_0213663c;
extern M2C_UNK func_02013e80;

void func_02013e30(void) {
    if (M2C_FIELD(&data_0213663c, u16 *, 0) == 0) {
        M2C_FIELD(&data_0213663c, u16 *, 0) = 1U;
        func_02013e18(0);
        M2C_FIELD(&data_0213663c, s32 *, 8)   = 0;
        M2C_FIELD(&data_0213663c, s32 *, 0xC) = 0;
        *(s16 *) 0x04000102                   = 0;
        *(s16 *) 0x04000100                   = 0;
        *(s16 *) 0x04000102                   = 0xC1;
        func_02012768(8, &func_02013e80);
        func_020128a4(8);
        M2C_FIELD(&data_0213663c, s32 *, 4) = 0;
    }
}
