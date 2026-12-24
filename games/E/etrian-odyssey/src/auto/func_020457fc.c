/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_02017454(s32, s32, s32, s32);          /* extern */
M2C_UNK func_0201748c();                            /* extern */
M2C_UNK func_020174d8(s32);                         /* extern */
M2C_UNK func_02017500(M2C_UNK);                     /* extern */
M2C_UNK func_02017528();                            /* extern */
M2C_UNK func_02017f28(s32, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_02017fbc(M2C_UNK, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_0201f71c(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_0203b5ac(M2C_UNK);                     /* extern */
M2C_UNK func_0204a44c(M2C_UNK, s32, s32, s32, s32, s32, s32); /* extern */
extern M2C_UNK data_020c90d0;
extern M2C_UNK data_020c90d4;

void func_020457fc(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s8 arg6) {
    if (arg2 == 0) {
        return;
    }
    func_020174d8(arg2);
    func_02017528();
    if ((s32) arg6 > 0) {
        func_0203b5ac(1);
    } else {
        func_0203b5ac(0);
    }
    func_0204a44c(1, arg5, arg0 + *((M2C_UNK *) ((s8 *) &data_020c90d0 + (arg4 * 8))),
                  arg1 + *((M2C_UNK *) ((s8 *) &data_020c90d4 + (arg4 * 8))), 0x3F800000, 0, arg3 + 5);
    func_02017f28(1, 0x2C2D, arg0, arg1, 0x3F800000, 0, arg3);
    func_02017fbc(0x81, 0x2C2E, arg0 + 0x25, arg1, 0x42480000, 0x3F800000, arg3);
    func_02017f28(0x1001, 0x2C2D, arg0 + 0x3E, arg1, 0x3F800000, 0, arg3);
    if ((s32) arg6 > 0) {
        func_02017454(0xEFFF5A00, 0xEFFF5A00, 0xEFFF5A00, 0xEFFF5A00);
    } else {
        func_02017454(0x2E7C7000, 0x2E7C7000, 0x2E7C7000, 0x2E7C7000);
    }
    func_02017f28(1, 0x2C2F, arg0 + 2, arg1 + 2, 0x3F800000, 0, arg3);
    func_02017fbc(0x81, 0x2C30, arg0 + 0x25, arg1 + 2, 0x42440000, 0x3F800000, arg3);
    func_02017f28(0x1001, 0x2C2F, arg0 + 0x3D, arg1 + 2, 0x3F800000, 0, arg3);
    func_0201748c();
    func_0201f71c(0, 0x400);
    func_020174d8(0x1F);
    func_02017500(0);
}
