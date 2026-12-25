/* compiler: 2.0/sp1p5 */
#include "m2c.h"
M2C_UNK func_02005328(void *);
M2C_UNK func_020059c0(s32, void *);
s32 func_02006a40();
M2C_UNK func_02006a54(s32);
extern M2C_UNK data_020a9da4;
void func_02005890(void *arg0) {
    s32 temp = func_02006a40();
    s32 d    = M2C_FIELD(&data_020a9da4, s32 *, 4);
    if (M2C_FIELD(arg0, s32 *, 8) == d) {
        s32 n                       = M2C_FIELD(arg0, s32 *, 0xC) - 1;
        M2C_FIELD(arg0, s32 *, 0xC) = n;
        if (n == 0) {
            func_020059c0(d, arg0);
            M2C_FIELD(arg0, s32 *, 8) = 0;
            func_02005328(arg0);
        }
    }
    func_02006a54(temp);
}