/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02027018(); /* extern */
extern M2C_UNK data_020c35cc;
extern M2C_UNK data_020c364c;

void *func_02024f68(s32 arg0, void *arg1) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg1, s32 *, -8);
    switch (temp_r1) {                              /* irregular */
        case 0x13F:
            func_02027018(&data_020c35cc, &data_020c364c, 0x80);
            break;
        case 0x140:
            func_02027018(&data_020c364c, &data_020c35cc, 0x80);
            break;
    }
    return arg1;
}
