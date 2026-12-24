/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0200566c();                       /* extern */
M2C_UNK func_02005680();                   /* extern */
M2C_UNK func_02051644();                         /* extern */
extern s32 data_020da75c;
extern s32 data_020da784;
extern M2C_UNK data_020da800;

s32 func_0202b8c0(void) {
    if (func_0200566c(&data_020da800) == 0) {
        func_02005680(&data_020da800);
    }
    func_02051644(data_020da784);
    return data_020da75c;
}
