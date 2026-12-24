/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov092_022251a4();
void func_020af480();
void func_ov092_0222444c();
extern M2C_UNK data_ov092_022262d8;

void func_ov092_02224030(s32 arg0) {
    if (func_ov092_022251a4(arg0) != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov092_022262d8));
        return;
    }
    func_ov092_0222444c(arg0);
}
