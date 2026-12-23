/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02019580();                    /* extern */
M2C_UNK func_020271bc();                    /* extern */
M2C_UNK func_02042aac();                /* extern */
M2C_UNK func_02081e2c();                         /* extern */
extern s32 data_020acd20;
extern void *data_020ada00;

void func_02042a68(void **arg0) {
    func_02042aac(arg0, M2C_FIELD(*arg0, s32 *, 4));
    func_020271bc(M2C_FIELD(data_020ada00, s32 *, 0x3C), 1);
    func_02019580(data_020acd20, 1);
    func_02081e2c(M2C_FIELD(*arg0, s32 *, 0));
}
