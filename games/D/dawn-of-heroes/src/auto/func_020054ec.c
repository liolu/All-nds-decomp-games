/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02005478();                    /* extern */
M2C_UNK func_02005558();                         /* extern */
M2C_UNK func_02005584();                    /* extern */
extern s32 data_020a8608;

s32 func_020054ec(s32 arg0, s32 arg1) {
    func_02005478(arg0 + 0x28, data_020a8608 + 0x10);
    func_02005558(arg0);
    func_02005584(arg0, arg1);
    return arg0;
}
