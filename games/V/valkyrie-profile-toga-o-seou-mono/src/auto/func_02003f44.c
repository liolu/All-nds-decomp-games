/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02006e70();
void func_0200713c();
extern s32 data_02096704;

void func_02003f44(s32 arg0, s32 arg1, s32 arg2) {
    if (data_02096704 != -1) {
        func_02006e70(data_02096704, arg0, arg1 + 0x068A0000, arg2, 0, 0);
        return;
    }
    func_0200713c(arg0, arg1 + 0x068A0000, arg2);
}
