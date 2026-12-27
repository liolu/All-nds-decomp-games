/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02000b64();                         /* extern */
s32 func_ov003_02279e2c();                          /* extern */
M2C_UNK func_ov003_02279e6c();                      /* extern */
M2C_UNK func_ov003_0227bf54();                      /* extern */
M2C_UNK func_ov003_0227c398();                      /* extern */
extern s32 data_ov003_022a9a3c;

s32 func_ov003_02279dd4(s32 arg0) {
    s32 temp_r0;

    func_02000b64(0x02000BF0);
    if (data_ov003_022a9a3c != 0) {
        return 0;
    }
    func_ov003_0227c398();
    data_ov003_022a9a3c = arg0;
    func_ov003_02279e6c();
    temp_r0 = func_ov003_02279e2c();
    if (temp_r0 < 0) {
        func_ov003_0227bf54();
        data_ov003_022a9a3c = 0;
    }
    return temp_r0;
}
