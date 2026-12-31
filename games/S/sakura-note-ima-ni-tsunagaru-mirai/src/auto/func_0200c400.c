#include "m2c.h"

void func_0200efd8();
void func_0200a864();
extern s32 data_02092e18;
extern s32 data_020a5e30;

void func_0200c400(void) {
    if (data_02092e18 != -1) {
        func_0200efd8(data_02092e18);
    }
    func_0200a864(data_020a5e30);
    data_020a5e30 = 0;
}
