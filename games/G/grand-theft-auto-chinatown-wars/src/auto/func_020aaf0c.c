/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02052f84();              /* extern */
M2C_UNK func_02062824();              /* extern */
M2C_UNK func_020b2d18();                   /* extern */
M2C_UNK func_020b2d28(); /* extern */
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e1a48;
extern M2C_UNK data_021ebff0;

s32 func_020aaf0c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 arg5, u8 arg6, u8 arg7) {
    func_020b2d18(&data_021ebff0);
    func_020b2d28(&data_021ebff0, arg1, arg2, arg3, arg4, (s32) arg5, (s32) arg6, (s32) arg7);
    func_02052f84(&data_021e1a3c, 1);
    if (arg6 != 0) {
        func_02062824(&data_021e1a48, 1);
    }
    return 1;
}
