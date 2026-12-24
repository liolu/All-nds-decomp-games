#include "m2c.h"

M2C_UNK func_020174d8(M2C_UNK);                     /* extern */
M2C_UNK func_02017500(M2C_UNK);                     /* extern */
M2C_UNK func_02017528();                            /* extern */
M2C_UNK func_02017f28(s32, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_02017fbc(s32, s32, s32, s32, s32, s32, s32); /* extern */

void func_02044f54(s32 arg0, s32 arg1, M2C_UNK arg2, s32 arg3) {
    func_020174d8(arg2);
    func_02017528();
    func_02017f28(1, 0x2C34, arg0, arg1, 0x3F800000, 0, arg3 + 1);
    func_02017f28(0x1001, 0x2C34, arg0 + 0x6D, arg1, 0x3F800000, 0, arg3 + 1);
    func_02017fbc(0x81, 0x2C35, arg0 + 0x3B, arg1, 0x42C60000, 0x3F800000, arg3 + 1);
    func_02017f28(1, 0x2C36, arg0, arg1 + 0x71, 0x3F800000, 0, arg3 + 1);
    func_02017f28(0x1001, 0x2C36, arg0 + 0x6D, arg1 + 0x71, 0x3F800000, 0, arg3 + 1);
    func_02017fbc(0x81, 0x2C37, arg0 + 0x3B, arg1 + 0x71, 0x42C60000, 0x3F800000, arg3 + 1);
    func_02017f28(1, 0x2C38, arg0, arg1 + 0x10, 0x3F800000, 0, arg3 + 1);
    func_02017fbc(0x81, 0x2C39, arg0, arg1 + 0x41, 0x3F800000, 0x42C20000, arg3 + 1);
    func_02017f28(0x1001, 0x2C38, arg0 + 0x6D, arg1 + 0x10, 0x3F800000, 0, arg3 + 1);
    func_02017fbc(0x1081, 0x2C39, arg0 + 0x6D, arg1 + 0x41, 0x3F800000, 0x42C20000, arg3 + 1);
    func_02017fbc(0x05000081, 0x2C3A, arg0 + 0x40, arg1 + 0x40, 0x41400000, 0x41466666, arg3);
    func_020174d8(0x1F);
    func_02017500(0);
}
