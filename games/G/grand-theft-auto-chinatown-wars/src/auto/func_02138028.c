/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02135654();                      /* extern */
s32 func_021366d4();                                /* extern */
M2C_UNK func_021366e8();                         /* extern */

s32 func_02138028(void *arg0, M2C_UNK arg1, s32 arg2) {
    s32 sp4;
    s32 sp0;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    void *temp_r5;

    temp_r5                         = M2C_FIELD(arg0, void **, 0);
    sp0                             = arg2;
    M2C_FIELD(temp_r5, s32 *, 0x1C) = (s32) (0x200 | M2C_FIELD(temp_r5, s32 *, 0x1C));
    var_r0 = M2C_FIELD(temp_r5, s32(**)(void *, M2C_UNK, s32, s32), 0x50)(temp_r5, arg1, M2C_FIELD(arg0, s32 *, 4), sp0);
    switch (var_r0) {                               /* irregular */
        case 0:
        case 1:
            M2C_FIELD(temp_r5, s32 *, 0x1C) = (s32) (0xFFFFFDFF & M2C_FIELD(temp_r5, s32 *, 0x1C));
            break;
        case 6:
            sp4 = func_021366d4();
            if (0x200 & M2C_FIELD(temp_r5, s32 *, 0x1C)) {
                var_r0_2 = 1;
            } else {
                var_r0_2 = 0;
            }
            if (var_r0_2 != 0) {
                do {
                    func_02135654(temp_r5 + 0xC);
                    if (M2C_FIELD(temp_r5, s32 *, 0x1C) & 0x200) {
                        var_r0_3 = 1;
                    } else {
                        var_r0_3 = 0;
                    }
                } while (var_r0_3 != 0);
            }
            func_021366e8(sp4);
            var_r0 = M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x24), s32 *, 0x14);
            break;
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + sp0);
    return var_r0;
}
