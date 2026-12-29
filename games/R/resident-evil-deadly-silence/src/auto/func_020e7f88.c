/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020e8024(void *self);
s32 func_020e8598(void *self);

s32 func_020e7f88(void *self, s32 id) {
    s32 ret = 0;

    if (self == 0) {
        return ret;
    }
    switch (id) {
        case 400:
            ret = 1;
            break;
        case 200:
            ret = 0;
            break;
        case 201:
            ret = func_020e8024(self);
            break;
        case 202:
            ret = 0;
            break;
        case 203:
            ret = func_020e8598(self);
            break;
        case 204:
            ret = 0;
            break;
        case 205:
            ret = func_020e8598(self);
            break;
        case 299:
            break;
    }
    return ret;
}
