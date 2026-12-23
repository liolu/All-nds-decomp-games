/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02054550();               /* extern */
M2C_UNK func_0208da94();           /* extern */
M2C_UNK func_0208e0f0();              /* extern */
void *func_0208e280();                   /* extern */
s32 func_0208e3c0();                     /* extern */
extern M2C_UNK data_020be8b0;
extern s32 data_020d0b88;

void func_0208e214(void *arg0) {
    s32 temp_r0;

    if (M2C_FIELD(func_0208e280(arg0 + 0x10, M2C_FIELD(arg0, s32 *, 0x54)), u8 *, 0x10) != 0) {
        func_0208e0f0(arg0, func_0208e280(arg0 + 0x10, M2C_FIELD(arg0, s32 *, 0x54)));
        return;
    }
    temp_r0 = func_0208e3c0(arg0, M2C_FIELD(func_0208e280(arg0 + 0x10, M2C_FIELD(arg0, s32 *, 0x54)), s32 *, 0xC));
    if (temp_r0 != -1) {
        func_0208da94(&data_020be8b0, func_0208e280(arg0 + 0x10, M2C_FIELD(arg0, s32 *, 0x54)));
        func_02054550(data_020d0b88, temp_r0, 0);
    }
}
