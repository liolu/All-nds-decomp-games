/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 cmd;
    s32 a[4];
} C;
extern C data_021372ac;
s32 func_0200df40(C *);
s32 func_0200d47c(s32 a) {
    data_021372ac.cmd  = 7;
    data_021372ac.a[0] = a;
    return func_0200df40(&data_021372ac);
}
