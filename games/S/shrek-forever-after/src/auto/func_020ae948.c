/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02057b98();              /* extern */
extern M2C_UNK data_020fc64c;
extern M2C_UNK data_020fc658;
extern M2C_UNK data_020fc664;

void func_020ae948(s32 arg0) {
    func_02057b98(arg0 + 0x24, &data_020fc664);
    func_02057b98(arg0 + 0x34, &data_020fc64c);
    func_02057b98(arg0 + 0x44, &data_020fc658);
}
