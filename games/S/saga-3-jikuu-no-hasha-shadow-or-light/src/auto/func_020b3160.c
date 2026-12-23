/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02015c70();                            /* extern */
M2C_UNK func_02020770();             /* extern */
M2C_UNK func_020208b0();                            /* extern */
extern M2C_UNK *data_0210ec70;
extern M2C_UNK *data_0210ec74;
extern M2C_UNK *data_0210ec78;
extern M2C_UNK *data_0210ec7c;
extern u8 data_02148ae4;
extern M2C_UNK func_020b3368;
extern M2C_UNK func_020b3384;
extern M2C_UNK func_020b3394;
extern M2C_UNK func_020b33a4;

s32 func_020b3160(void) {
    s32 sp0;

    if (data_02148ae4 == 0) {
        func_02015c70();
        func_020208b0();
        sp0 = 2;
        func_02020770(0x10, &sp0, 1);
        data_02148ae4 = 1;
        data_0210ec70 = &func_020b3368;
        data_0210ec74 = &func_020b3384;
        data_0210ec78 = &func_020b3394;
        data_0210ec7c = &func_020b33a4;
        return 1;
    }
    return 0;
}
