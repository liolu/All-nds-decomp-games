/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02006c64();               /* extern */
M2C_UNK func_02058510();                    /* extern */
s32 func_02058518();                             /* extern */
M2C_UNK func_02058670();                    /* extern */
s32 func_02058678();                             /* extern */
s32 func_02058d10();                                /* extern */
M2C_UNK func_0206d248();                    /* extern */

void func_02058680(void *arg0, void *arg1) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;

    temp_r4 = func_02058518(M2C_FIELD(arg0, s32 *, 0x1C));
    temp_r5 = func_02058678(M2C_FIELD(arg0, s32 *, 0x1C));
    func_02006c64(M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg1, s32 *, 0x1C), func_02058d10());
    func_02058510(M2C_FIELD(arg0, s32 *, 0x1C), temp_r4);
    temp_r4_2 = func_02058518(M2C_FIELD(arg0, s32 *, 0x1C));
    func_0206d248(temp_r4_2, func_02058518(M2C_FIELD(arg1, s32 *, 0x1C)));
    func_02058670(M2C_FIELD(arg0, s32 *, 0x1C), temp_r5);
}
