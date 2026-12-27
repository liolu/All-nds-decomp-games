#include "m2c.h"

s32 func_ov002_021a5e98(s32 arg0) {
    if ((arg0 >= 0x6E) && (arg0 <= 0x14C)) {
        return arg0 - 0x68;
    }
    if ((arg0 >= 0x190) && (arg0 <= 0x196)) {
        return arg0 - 0xA9;
    }
    if ((arg0 >= 0x59) && (arg0 <= 0x5C)) {
        return arg0 - 0x57;
    }
    switch (arg0) {                                 /* irregular */
        case 0x53:
            return 0;
        case 0x54:
            return 1;
        case 0x14D:
            return 0xEF;
        case 0x155:
            return 0xE5;
        case 0x17B:
            return 0xE6;
        default:
            return -1;
    }
}
