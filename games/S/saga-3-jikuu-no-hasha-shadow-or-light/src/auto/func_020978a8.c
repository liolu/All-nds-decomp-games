/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020977c0();          /* extern */
extern void *data_0214e2c4;

void func_020978a8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_020977c0(arg0, arg1, arg2, M2C_FIELD(data_0214e2c4, s32(**)(void **, s32), 0xC)(&data_0214e2c4, arg3));
}
