/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02034460();                   /* extern */
extern u8 data_020f1004;
extern M2C_UNK data_020f10bc;

void func_02034234(void) {
    if (data_020f1004 != 0) {
        func_02034460(&data_020f10bc);
    }
}
