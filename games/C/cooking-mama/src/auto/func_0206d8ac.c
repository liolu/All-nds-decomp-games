/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

void func_0206d914();
extern M2C_UNK data_02113804;

void func_0206d8ac(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_0206d914(arg0, arg1, arg2, arg3, arg4);
    M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_02113804 + (arg0 * 4))), s32 *, 0x2C) = 1;
}
