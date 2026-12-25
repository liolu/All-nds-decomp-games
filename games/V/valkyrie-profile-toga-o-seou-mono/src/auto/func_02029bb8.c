/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_020201b8();
void func_02029b80();
void func_02029b2c();
M2C_UNK func_02020158();           /* extern */
extern M2C_UNK data_020b170c;
extern M2C_UNK data_020b1718;

void *func_02029bb8(s32 arg0) {
    s32 temp_r0;
    s32 var_r4;

    var_r4 = func_020201b8(&data_020b170c, 0);
    if (var_r4 == 0) {
        temp_r0 = func_020201b8(&data_020b1718, 0);
        var_r4  = temp_r0;
        if (arg0 < (s32) M2C_FIELD(var_r4, u8 *, 0x3D)) {
            return NULL;
        }
        func_02029b80(temp_r0);
    }
    func_02020158(&data_020b170c, (void *) var_r4);
    M2C_FIELD(var_r4, s8 *, 0x3D) = (s8) arg0;
    func_02029b2c(var_r4);
    return (void *) var_r4;
}
