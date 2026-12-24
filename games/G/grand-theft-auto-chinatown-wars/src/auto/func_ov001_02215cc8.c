/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_ov001_0221d968;
s32 func_ov001_02215cc8(void *arg0) {
    s8 *new_var;
    s8 *new_var2;
    u16 *new_var3;
    if ((((s32) (0x8000 & (*((u16 *) 0x027FFFA8)))) >> 0xF) != 0) {
        return 0;
    }
    new_var2 = (new_var = (s8 *) (*((void **) (((s8 *) (&data_ov001_0221d968)) + 4))));
    if ((((u32) ((*((u8 *) (new_var + 0x38))) << 0x1F)) >> 0x1F) == 0) {
        *((u16 *) (((s8 *) arg0) + 0)) = (u16) (*((u16 *) (new_var + 0x2C)));
        *((u16 *) (((s8 *) arg0) + 2)) = (u16) (*((u16 *) (new_var + 0x2E)));
        return 0;
    }
    new_var3                       = (u16 *) (((s8 *) (*((void **) (4 + ((s8 *) (&data_ov001_0221d968)))))) + 0x2A);
    *((u16 *) (((s8 *) arg0) + 0)) = (u16) (*((u16 *) (new_var2 + 0x28)));
    *((u16 *) (((s8 *) arg0) + 2)) = (u16) (*new_var3);
    return 1;
    if (!arg0) {
    }
}
