/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004c58();                   /* extern */
M2C_UNK func_02016cf0();           /* extern */
M2C_UNK func_ov070_0222e59c();                /* extern */
extern M2C_UNK data_ov070_0222f9f0;
extern M2C_UNK data_ov070_0222f9f8;

void func_ov070_0222e568(void *arg0) {
    func_02016cf0(arg0, &data_ov070_0222f9f0);
    func_02004c58(&data_ov070_0222f9f8);
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    M2C_FIELD(arg0, s32 *, 0xE4) = 0;
    M2C_FIELD(arg0, s8 *, 0xE8)  = 0;
    func_ov070_0222e59c(arg0);
}
