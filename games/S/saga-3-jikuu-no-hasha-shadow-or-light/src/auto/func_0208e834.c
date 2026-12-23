/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02059fbc();             /* extern */
M2C_UNK func_0205a0a8();                         /* extern */
extern M2C_UNK data_02124af4;
extern M2C_UNK data_02124b18;
extern M2C_UNK data_02124b40;

s32 func_0208e834(s32 arg0) {
    func_0205a0a8(arg0 + 0x90);
    if (func_02059fbc(arg0 + 0x90, &data_02124af4, 1) == 0) {
        return 0;
    }
    func_0205a0a8(arg0 + 0x114);
    if (func_02059fbc(arg0 + 0x114, &data_02124b18, 1) == 0) {
        return 0;
    }
    func_0205a0a8(arg0 + 0x198);
    return func_02059fbc(arg0 + 0x198, &data_02124b40, 1);
}
