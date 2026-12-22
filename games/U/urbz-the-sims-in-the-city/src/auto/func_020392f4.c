/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02038228();                     /* extern */
M2C_UNK func_02038368();                            /* extern */
M2C_UNK func_020383b4();                            /* extern */
M2C_UNK func_0203889c();                            /* extern */
M2C_UNK func_0204e028();   /* extern */
s32 func_02070dcc();                                /* extern */
M2C_UNK func_02071140();                            /* extern */
M2C_UNK func_02097b58();                     /* extern */
extern s32 data_027c0004;
extern M2C_UNK data_027c0084;

void func_020392f4(void) {
    s32 temp_r0;

    if (func_02070dcc() != 0) {
        func_0204e028(0x22, 0, 0);
        func_02097b58(2);
        return;
    }
    temp_r0 = *((M2C_UNK *) ((s8 *) &data_027c0084 + (data_027c0004 * 0x8C)));
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_020383b4();
            break;
        case 1:
            func_0203889c();
            break;
    }
    func_02038228(3);
    func_02038228(4);
    func_02038368();
    func_02071140();
}
