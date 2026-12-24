/* compiler: 1.2/sp3 */
#include "m2c.h"

extern s32 (*data_020e396c)();
extern s32 data_020e3974;

s32 func_020880dc(s32 arg0) {
    data_020e3974 = 1;
    if (data_020e396c == 0) {
        return arg0;
    }
    return data_020e396c();
}
