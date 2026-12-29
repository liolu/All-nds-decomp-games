/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 data_0214e64c;

typedef struct {
    s8 kind;
    s8 phase;
    s16 count;
    s32 a;
    s32 b;
    s32 c;
} Log;

extern u16 data_0214e658[];
extern Log data_0214e678[16];

void func_020da33c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    Log *log;

    data_0214e64c = data_0214e64c % 16;
    log           = &data_0214e678[data_0214e64c];
    if (arg1 == 0) {
        data_0214e658[arg0]++;
    }
    log->kind  = arg0;
    log->phase = arg1;
    log->count = data_0214e658[arg0];
    log->a     = arg2;
    log->b     = arg3;
    log->c     = arg4;
    data_0214e64c++;
}
