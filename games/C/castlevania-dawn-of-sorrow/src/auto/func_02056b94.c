/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02056b60();                      /* extern */
M2C_UNK func_02062498();  /* extern */
s32 func_0206290c();                                /* extern */
M2C_UNK func_020629dc();                         /* extern */
M2C_UNK func_02062a6c();                     /* extern */
M2C_UNK func_020671ac();                      /* extern */
M2C_UNK func_020671c4();                      /* extern */

void func_02056b94(void *arg0) {
    s32 temp_r5;

    if (((s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F) != 0) {
        func_02062498(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
        func_020671c4(arg0 + 8);
        func_020671ac(arg0 + 0x14);
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~2);
        temp_r5                      = func_0206290c();
        func_02062a6c(1);
        func_020629dc(temp_r5);
    }
    func_02056b60(arg0);
}
