#include "m2c.h"

extern u8 data_020ec1c8[];
extern void *data_020ec25c[];

s8 func_020651d4(s32 arg0, s8 *arg1, s8 *arg2) {
    u16 i;
    s32 id;
    s8 found;

    found = 0;
    i     = 0;
    if (*(s32 *) (data_020ec1c8 + 0x94) != 0) {
        do {
            id = ((s32 *) data_020ec25c[i])[1];
            if (id == arg0) {
                *arg1 = (s8) i;
                *arg2 = 0;
                found = 1;
                break;
            }
            i++;
        } while (data_020ec25c[i] != 0);
    }
    return found;
}
