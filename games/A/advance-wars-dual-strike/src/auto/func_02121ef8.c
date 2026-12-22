/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02110d5c();                      /* extern */
M2C_UNK func_02110ec8(); /* extern */
s32 func_0211237c();                                /* extern */
M2C_UNK func_02112390();                         /* extern */
M2C_UNK func_02121ec8();                         /* extern */
extern void *data_022db560;
extern M2C_UNK func_02121f80;

void func_02121ef8(void *arg0, s32 arg1) {
    s32 temp_ip;
    s32 temp_r4;

    temp_r4 = func_0211237c();
    if (data_022db560 == NULL) {
        data_022db560 = arg0;
        func_02121ec8(arg0 + 0x98);
        M2C_FIELD(arg0, s32 *, 0x94) = 0;
        temp_ip                      = (arg1 - 0xB8) & ~3;
        func_02110ec8(arg0, &func_02121f80, arg0, arg0 + 0xB8 + temp_ip, temp_ip, 0);
        func_02110d5c(arg0);
    }
    func_02112390(temp_r4);
}
