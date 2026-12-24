/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b40d4();                 /* extern */

void func_ov088_02225528(void *arg0) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x2C);
    switch (temp_r2) {                              /* irregular */
        case 0x0:
            if ((s32) M2C_FIELD(arg0, s32 *, 0x28) > 0x5A) {
                M2C_FIELD(arg0, s32 *, 0x28) = 0x5A;
            }
            break;
        case 0x5A:
            if ((s32) M2C_FIELD(arg0, s32 *, 0x28) < 0) {
                M2C_FIELD(arg0, s32 *, 0x28) = 0;
            }
            break;
        case 0xB4:
            if ((s32) M2C_FIELD(arg0, s32 *, 0x28) < 0x5A) {
                M2C_FIELD(arg0, s32 *, 0x28) = 0x5A;
            }
            break;
        case 0x10E:
            if ((s32) M2C_FIELD(arg0, s32 *, 0x28) >= 0x168) {
                M2C_FIELD(arg0, s32 *, 0x28) = 0;
            }
            break;
    }
    func_020b40d4(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x28));
}
