/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0202c4e8();                            /* extern */
M2C_UNK func_020ee644();    /* extern */
M2C_UNK func_020ee990();                         /* extern */
s32 func_020ee9a0();                             /* extern */
extern s8 data_02141c7c;
extern M2C_UNK data_02141c86;

void func_0202c4b4(void) {
    func_0202c4e8();
    func_020ee644(0x20, 4, &data_02141c86, 5);
    func_020ee990(2);
    if (func_020ee9a0(2) == 0) {
        data_02141c7c = 1;
    }
}
