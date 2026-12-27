/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_0208884c(s32 arg0, s32 arg1, s32 arg2) {
    if (arg2 == 8) {
        if (((arg0 >= 0x118) && (arg0 <= 0x1FE) && (arg1 >= 0x1CC) && (arg1 <= 0x235)) ||
            ((arg0 >= 0x1DB) && (arg0 <= 0x2A8) && (arg1 >= 0x235) && (arg1 <= 0x294))) {
            return 1;
        }
        return 0;
    }
    if (arg2 == 0) {
        if (((arg0 >= 0x1D6) && (arg0 <= 0x22B) && (arg1 >= 0x208) && (arg1 <= 0x2F3)) ||
            ((arg0 >= 0x22B) && (arg0 <= 0x276) && (arg1 >= 0x2A8) && (arg1 <= 0x2F3)) ||
            ((arg0 >= 0x276) && (arg0 <= 0x316) && (arg1 >= 0x2BC) && (arg1 <= 0x2F3))) {
            return 1;
        }
        return 0;
    }
    return 1;
}
