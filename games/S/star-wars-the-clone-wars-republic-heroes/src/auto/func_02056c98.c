/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020555e0();              /* extern */
M2C_UNK func_0205571c();                         /* extern */
M2C_UNK func_02056c84();                         /* extern */
extern M2C_UNK data_020b2ff4;
extern M2C_UNK func_02056cf0;

void func_02056c98(void) {
    if (M2C_FIELD(&data_020b2ff4, u16 *, 0) == 0) {
        M2C_FIELD(&data_020b2ff4, u16 *, 0) = 1U;
        func_02056c84(0);
        M2C_FIELD(&data_020b2ff4, s32 *, 8)   = 0;
        M2C_FIELD(&data_020b2ff4, s32 *, 0xC) = 0;
        *(s16 *) 0x04000102                   = 0;
        *(s16 *) 0x04000100                   = 0;
        *(s16 *) 0x04000102                   = 0xC1;
        func_020555e0(8, &func_02056cf0);
        func_0205571c(8);
        M2C_FIELD(&data_020b2ff4, s32 *, 4) = 0;
    }
}
