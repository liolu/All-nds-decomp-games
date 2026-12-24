/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b6970();                      /* extern */
M2C_UNK func_020b6998();                      /* extern */
M2C_UNK func_02148adc(); /* extern */
extern M2C_UNK func_020b6924;
extern M2C_UNK func_020b6930;

void *func_020b6934(void *arg0, s32 arg1) {
    func_02148adc(arg0, 6, 8, &func_020b6924, &func_020b6930);
    func_020b6970(arg0);
    M2C_FIELD(arg0, s32 *, 0x34) = arg1;
    M2C_FIELD(arg0, u16 *, 0x32) = 0xC350;
    M2C_FIELD(arg0, s16 *, 0x30) = 0;
    func_020b6998(arg0);
    return arg0;
}
