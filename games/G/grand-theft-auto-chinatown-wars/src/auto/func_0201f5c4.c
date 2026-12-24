/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201f404();                   /* extern */
extern s32 data_021de16c;
extern M2C_UNK data_021de170;

M2C_UNK *func_0201f5c4(void) {
    if (!(1 & data_021de16c)) {
        func_0201f404(&data_021de170);
        data_021de16c |= 1;
    }
    return &data_021de170;
}
