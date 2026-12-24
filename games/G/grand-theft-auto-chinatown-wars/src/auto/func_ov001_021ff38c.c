/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_021fd740();                       /* extern */
M2C_UNK func_ov001_021fd750();                   /* extern */
M2C_UNK func_ov001_021ff490(); /* extern */
M2C_UNK func_ov001_021ff4f4(); /* extern */
s8 func_ov001_021ff560();                   /* extern */
M2C_UNK func_ov001_021ff7c0();     /* extern */
s16 func_ov001_021ff908();                          /* extern */
extern s16 data_ov001_0221c088;
extern s16 data_ov001_0221c08a;

s32 func_ov001_021ff38c(s32 arg0, s32 arg1, s32 arg2, s8 *arg3, s16 *arg4, s16 *arg5, s32 arg6) {
    s32 sp4[4];
    s32 sp0[1];
    s32 temp_r0;

    *arg3                    = func_ov001_021ff560(arg0, arg2);
    temp_r0                  = func_ov001_021fd740(arg2);
    M2C_FIELD(sp4, s32 *, 8) = temp_r0;
    if (temp_r0 == 0) {
        return -1;
    }
    (*(s16 *) sp0) = func_ov001_021ff908();
    func_ov001_021ff7c0(arg4, sp0, 2);
    func_ov001_021ff7c0(&data_ov001_0221c088, arg4, 2);
    func_ov001_021ff7c0(&data_ov001_0221c08a, arg5, arg6);
    func_ov001_021ff490(sp4, &data_ov001_0221c088, arg6 + 2, arg2);
    func_ov001_021ff4f4(sp4, arg1, arg0, arg2);
    func_ov001_021fd750(M2C_FIELD(sp4, s32 *, 8));
    return 0;
}
