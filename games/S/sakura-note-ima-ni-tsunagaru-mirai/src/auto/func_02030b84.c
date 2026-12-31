/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} V12;

extern V12 data_02092048;
extern V12 data_02092054;

s32 func_0200b7f4(V12 *arg0, V12 *arg1, V12 *arg2, s32 arg3, s32 arg4);

void func_02030b84(void) {
    V12 z = {0, 0, 0};
    V12 a;
    V12 b;
    a = data_02092048;
    b = data_02092054;
    func_0200b7f4(&z, &a, &b, 1, 0);
}
