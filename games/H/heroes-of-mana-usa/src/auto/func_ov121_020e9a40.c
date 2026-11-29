#include "m2c.h"

M2C_UNK func_ov121_020e9bc4();                      /* extern */
M2C_UNK func_ov121_020e9c90();                      /* extern */
M2C_UNK func_ov121_020ea214();                      /* extern */
s32 func_ov121_020ea400();                          /* extern */
M2C_UNK func_ov121_020ea6a0();                      /* extern */
M2C_UNK func_ov121_020ec54c();                      /* extern */
extern s32 data_ov000_02051540;

s32 func_ov121_020e9a40(void) {
    func_ov121_020e9bc4();
    func_ov121_020e9c90();
    if (func_ov121_020ea400() != 1) {
        return 0xF;
    }
    func_ov121_020ec54c();
    func_ov121_020ea214();
    func_ov121_020ea6a0();
    data_ov000_02051540 = 1;
    return 0;
}
