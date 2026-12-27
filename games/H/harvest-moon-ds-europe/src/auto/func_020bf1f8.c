/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_02000e94(s32, s32);                    /* extern */
s32 func_021392a0(M2C_UNK);                         /* extern */
s32 func_021392b4(M2C_UNK);                         /* extern */
extern s32 data_021c0ee8;

void func_020bf1f8(void) {
    data_021c0ee8 = func_021392b4(0);
    func_02000e94(data_021c0ee8, func_021392a0(0) - data_021c0ee8);
}
