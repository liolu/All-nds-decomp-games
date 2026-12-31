/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern M2C_UNK data_021c0648;
s32 func_020443f4();

void func_02060f40(void *arg0) {
    switch (*(s32 *) ((u8 *) arg0 + 0x67C)) {
    case 1:
        *(s32 *) ((u8 *) arg0 + 0x67C) = 3;
    case 3:
        if (func_020443f4(&data_021c0648, *(s32 *) ((u8 *) arg0 + 0x724)) == 0) {
            *(s32 *) ((u8 *) arg0 + 0x67C) = 4;
        }
        break;
    case 0:
    case 2:
    case 4:
    case 5:
    case 6:
        break;
    }
}
