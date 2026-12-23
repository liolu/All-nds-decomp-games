/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02062638();                         /* extern */
M2C_UNK func_0215e8f8(); /* extern */
extern M2C_UNK func_02056358;
extern M2C_UNK func_0206268c;

s32 func_02062548(s32 arg0) {
    func_0215e8f8(arg0, 0x2A, 0xC, &func_0206268c, &func_02056358);
    func_02062638(arg0 + 0x1F8);
    return arg0;
}
