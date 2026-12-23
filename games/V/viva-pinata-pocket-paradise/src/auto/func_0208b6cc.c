/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0208a0bc();              /* extern */
M2C_UNK func_0208a19c();                         /* extern */
M2C_UNK func_0208b6a4();                         /* extern */
extern M2C_UNK data_020d3f38;
extern M2C_UNK func_0208b718;

void func_0208b6cc(void) {
    if (M2C_FIELD(&data_020d3f38, u16 *, 0) == 0) {
        M2C_FIELD(&data_020d3f38, u16 *, 0) = 1U;
        func_0208b6a4(0);
        M2C_FIELD(&data_020d3f38, s32 *, 8)   = 0;
        M2C_FIELD(&data_020d3f38, s32 *, 0xC) = 0;
        *(s16 *) 0x04000102                   = 0;
        *(s16 *) 0x04000100                   = 0;
        *(s16 *) 0x04000102                   = 0xC1;
        func_0208a0bc(8, &func_0208b718);
        func_0208a19c(8);
        M2C_FIELD(&data_020d3f38, s32 *, 4) = 0;
    }
}
