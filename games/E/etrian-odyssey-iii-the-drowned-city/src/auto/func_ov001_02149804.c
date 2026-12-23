/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0206a950(); /* extern */
void *func_0206e6dc();                           /* extern */

s32 func_ov001_02149804(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    s16 var_r2;
    u8 var_r3;
    void *temp_r0;

    var_r2 = M2C_FIELD(arg1, s16 *, 4);
    if (var_r2 != 0x161) {
        var_r3 = M2C_FIELD(arg1, u8 *, 0xD);
    } else {
        temp_r0 = func_0206e6dc(M2C_FIELD(arg1, s16 *, 8));
        var_r2  = M2C_FIELD(temp_r0, s16 *, 0);
        var_r3  = M2C_FIELD(temp_r0, u8 *, 2);
    }
    func_0206a950(arg0 + 0x624, M2C_FIELD(arg0, u8 *, 0x620), var_r2, var_r3, arg2, arg3);
    return 1;
}
