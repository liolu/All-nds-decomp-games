/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_020325fc(s32 arg0, s8 *arg1, s32 arg2) {
    s32 i;
    s32 flag;

    if (arg2 == 0) {
        return 0;
    }
    if (arg1[0] == '\\' || arg1[0] == '/') {
        return 2;
    }
    flag = 0;
    i    = 1;
    while (i < arg2) {
        if (arg1[i] == '\\' || arg1[i] == '/') {
            flag = 1;
        }
        if (flag == 0 && arg1[i] == ':') {
            return 1;
        }
        if (arg1[i - 1] == '.' && arg1[i] == '/') {
            return 3;
        }
        i++;
    }
    return 0;
}
