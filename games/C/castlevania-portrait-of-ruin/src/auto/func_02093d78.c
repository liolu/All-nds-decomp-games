/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02093760(); /* extern */
M2C_UNK func_02093cdc();                     /* extern */
M2C_UNK func_0209c868();                    /* extern */
M2C_UNK func_0209e570();           /* extern */
extern s32 data_021c8d04;

s32 func_02093d78(s32 arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_02093cdc(0);
    if (data_021c8d04 != 0) {
        return 0;
    }
    func_0209e570(0, arg0, arg1);
    func_0209c868(arg0, arg1);
    return func_02093760(0, arg0, arg0 + (arg1 >> 1), arg1 >> 1, arg2, 0, 0, 1, arg3, arg4, 0, 0x7F, 0, 0, 0);
}
