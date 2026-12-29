/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 cmd;
    s32 a[4];
} C;
extern C data_021372ac;
s32 func_0200df40(C *);
s32 func_0200d564(s32 a, s32 b, s32 c, s32 d) {
    data_021372ac.cmd  = 0xC;
    data_021372ac.a[0] = a;
    data_021372ac.a[1] = b;
    data_021372ac.a[2] = c;
    data_021372ac.a[3] = d;
    return func_0200df40(&data_021372ac);
}
