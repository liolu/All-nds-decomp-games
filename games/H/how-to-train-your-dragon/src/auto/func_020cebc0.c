/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020cd608();              /* extern */
M2C_UNK func_020cd744();                         /* extern */
M2C_UNK func_020cebac();                         /* extern */
extern M2C_UNK data_02115ab8;
extern M2C_UNK func_020cec18;

void func_020cebc0(void) {
    if (M2C_FIELD(&data_02115ab8, u16 *, 0) == 0) {
        M2C_FIELD(&data_02115ab8, u16 *, 0) = 1U;
        func_020cebac(0);
        M2C_FIELD(&data_02115ab8, s32 *, 8)   = 0;
        M2C_FIELD(&data_02115ab8, s32 *, 0xC) = 0;
        *(s16 *) 0x04000102                   = 0;
        *(s16 *) 0x04000100                   = 0;
        *(s16 *) 0x04000102                   = 0xC1;
        func_020cd608(8, &func_020cec18);
        func_020cd744(8);
        M2C_FIELD(&data_02115ab8, s32 *, 4) = 0;
    }
}
