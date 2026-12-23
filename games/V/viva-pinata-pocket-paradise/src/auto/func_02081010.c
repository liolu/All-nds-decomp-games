/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020809d0();                 /* extern */
M2C_UNK func_02080a08();                 /* extern */
M2C_UNK func_02080a84();                 /* extern */

void func_02081010(void *arg0, u32 arg1, s16 arg2) {
    switch (arg1) {
        case 0:
            if (0x400 & M2C_FIELD(arg0, u16 *, 0x30)) {
                M2C_FIELD(arg0, s16 *, 0x32) = arg2;
                return;
            }
            M2C_FIELD(arg0, s16 *, 0x18) = arg2;
            if ((M2C_FIELD(arg0, s16 *, 0x2E) != -1) && !(M2C_FIELD(arg0, u16 *, 0x30) & 8)) {
                M2C_FIELD(arg0, s16 *, 0x22) = arg2;
                M2C_FIELD(arg0, u16 *, 0x30) = (u16) (0x1000 | M2C_FIELD(arg0, u16 *, 0x30));
                return;
            }
        default:
            return;
        case 1:
            M2C_FIELD(arg0, s16 *, 0x1A) = arg2;
            if (!(8 & M2C_FIELD(arg0, u16 *, 0x30))) {
                M2C_FIELD(arg0, s16 *, 0x24) = arg2;
                func_020809d0(arg0, arg2);
                return;
            }
            break;
        case 2:
            M2C_FIELD(arg0, s16 *, 0x1C) = arg2;
            if (!(8 & M2C_FIELD(arg0, u16 *, 0x30))) {
                M2C_FIELD(arg0, s16 *, 0x26) = arg2;
                func_02080a08(arg0, arg2);
                return;
            }
            break;
        case 3:
            M2C_FIELD(arg0, s16 *, 0x1E) = arg2;
            M2C_FIELD(arg0, s16 *, 0x28) = arg2;
            func_02080a84(arg0, arg2);
            return;
        case 4:
            M2C_FIELD(arg0, s16 *, 0x20) = arg2;
            M2C_FIELD(arg0, s16 *, 0x2A) = arg2;
            break;
    }
}
