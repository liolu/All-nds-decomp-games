/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02000b64();                         /* extern */
s32 func_02125260();                                /* extern */
M2C_UNK func_0212528c();                            /* extern */
extern s32 data_02170a10;

s32 func_02125234(s32 arg0) {
    func_02000b64(0x02000BC4);
    if (data_02170a10 != 0) {
        return 0;
    }
    data_02170a10 = arg0;
    func_0212528c();
    return func_02125260();
}
