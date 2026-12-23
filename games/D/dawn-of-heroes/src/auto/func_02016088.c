/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02015234();                         /* extern */
M2C_UNK func_02015ae8();              /* extern */
extern M2C_UNK data_020a0ee0;

s32 func_02016088(s32 arg0) {
    func_02015ae8(arg0 + 4, &data_020a0ee0);
    func_02015234(arg0 + 0x50);
    return arg0;
}
