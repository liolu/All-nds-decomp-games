/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                            /* extern */
s32 func_020040e0();          /* extern */
void *func_0200cb74();           /* extern */
s32 func_0200d548();                   /* extern */
M2C_UNK func_0200e678(); /* extern */
extern M2C_UNK data_021726e0;
extern M2C_UNK data_02172a38;
extern M2C_UNK data_021ddf90;
extern M2C_UNK data_027e019c;

void func_020edb74(void *arg0) {
    s32 temp_r0;
    s32 temp_r4;

    if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
        func_02001870();
    }
    temp_r0                      = func_020040e0(&data_021726e0, M2C_FIELD(&data_021ddf90, u16 *, 4), arg0 + 0xC);
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r0;
    temp_r4                      = func_0200d548(temp_r0, (u32) M2C_FIELD(arg0, u32 *, 0xC) >> 1, 0);
    if (M2C_FIELD(arg0, void **, 8) == NULL) {
        M2C_FIELD(arg0, void **, 8) = func_0200cb74(&data_02172a38, M2C_FIELD(arg0, u32 *, 0xC), 0x10);
    }
    func_0200e678(&data_027e019c, M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 8), temp_r4, M2C_FIELD(arg0, u32 *, 0xC), 0,
                  0);
}
