#include "m2c.h"

s32 File_LoadSkanaEntry(s32 arg0, void *arg1, s32 *arg2);

s32 File_LoadDatabaseTable(u32 param_1, s32 *param_2) {
    s32 buf[4];

    buf[0] = 5;
    buf[1] = 2;
    buf[2] = param_1;
    return File_LoadSkanaEntry(3, buf, param_2);
}
