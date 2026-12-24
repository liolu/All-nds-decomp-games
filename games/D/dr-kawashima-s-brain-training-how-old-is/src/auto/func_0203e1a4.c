/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0202fb44();                         /* extern */
M2C_UNK func_02055b48();                     /* extern */
M2C_UNK func_02055bac();                     /* extern */
M2C_UNK func_020690ac();    /* extern */

void func_0203e1a4(void *arg0) {
    s32 temp_r0;

    func_020690ac(arg0, 1, 0);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x6C4);
    switch (temp_r0) {                              /* irregular */
        case 0:
        case 2:
            M2C_FIELD(arg0, s32 *, 0x6B4) = 2;
            M2C_FIELD(arg0, s32 *, 0x6B8) = -1;
            M2C_FIELD(arg0, s32 *, 0x6D4) = 1;
            M2C_FIELD(arg0, s32 *, 0x6C8) = 0x4A;
            func_02055b48(0);
            return;
        case 1:
            if (M2C_FIELD(arg0, s32 *, 0x6B4) == 1) {
                M2C_FIELD(arg0, s32 *, 0x6B4) = 4;
                M2C_FIELD(arg0, s32 *, 0x6B8) = -1;
                func_02055bac(0x10);
                return;
            }
            M2C_FIELD(arg0, s32 *, 0x6B4) = 7;
            M2C_FIELD(arg0, s32 *, 0x6B8) = -1;
            func_0202fb44(M2C_FIELD(arg0, s32 *, 0x6D8));
            func_020690ac(arg0, 1, 0);
            func_02055b48(0xE);
            return;
    }
}
