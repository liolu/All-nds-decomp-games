/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02029d60(); /* extern */
extern M2C_UNK data_020b9c20;
extern s16 data_02133cd8;
extern s32 data_02133ce0;
extern s32 data_02133ce4;
extern s32 data_02133ce8;
extern s32 data_02133cec;
extern s32 data_02133cf0;

s32 func_0206f628(s16 arg0, s32 arg1, s32 arg2) {
    if (data_02133ce0 != 0) {
        return 0;
    }
    func_02029d60(0, &data_020b9c20, arg0, arg2);
    data_02133ce0 = 1;
    data_02133cf0 = 1;
    data_02133ce4 = arg2;
    data_02133cec = 2;
    data_02133cd8 = arg0;
    data_02133ce8 = arg1;
    return 1;
}
