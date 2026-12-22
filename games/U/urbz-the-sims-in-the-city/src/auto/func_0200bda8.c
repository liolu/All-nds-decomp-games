/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000e20();                /* extern */
M2C_UNK func_02000e54();             /* extern */
M2C_UNK func_02000f34();             /* extern */
M2C_UNK func_02097b58();                     /* extern */
extern s32 data_02141c2c;

void func_0200bda8(void *arg0) {
    u8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u8 *, 0x105);
    switch (temp_r1) {                              /* irregular */
        case 0:
            if (!(M2C_FIELD(arg0, s32 *, 0xC) & 0x400000)) {
                return;
            }
            func_02000f34(arg0, 0xCF);
            func_02000e54(arg0, 0x16);
            func_02097b58(0x12C);
            return;
        case 22:
            if (M2C_FIELD(arg0, s32 *, 0xC) & 0x400000) {
                func_02000e20(data_02141c2c, 0x24);
                func_02097b58(0x20);
                return;
            }
            if (M2C_FIELD(arg0, u8 *, 0x97) != 0xF) {
                return;
            }
            func_02097b58(0x45);
            return;
    }
}
