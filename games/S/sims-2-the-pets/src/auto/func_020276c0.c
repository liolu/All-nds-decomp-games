/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02000f50();                       /* extern */
M2C_UNK func_02024fdc();                      /* extern */
M2C_UNK func_020274bc();                      /* extern */
M2C_UNK func_02027e74();                      /* extern */
M2C_UNK func_02043ec8();                 /* extern */
M2C_UNK func_02047d00();                      /* extern */
extern M2C_UNK data_021069f4;
extern M2C_UNK data_02116cb4;

void *func_020276c0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_02043ec8(arg0, func_02000f50(&data_02116cb4));
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021069f4;
    func_02027e74(arg0 + 0x10);
    M2C_FIELD(arg0, s32 *, 0x50) = arg1;
    M2C_FIELD(arg0, s32 *, 0x54) = arg2;
    M2C_FIELD(arg0, s32 *, 0x58) = arg3;
    func_02047d00(arg0 + 0x70);
    M2C_FIELD(arg0, s16 *, 0x74) = -1;
    M2C_FIELD(arg0, s16 *, 0x76) = -1;
    M2C_FIELD(arg0, s32 *, 0x78) = 4;
    M2C_FIELD(arg0, s16 *, 0x98) = 0;
    M2C_FIELD(arg0, s16 *, 0x9A) = 0;
    M2C_FIELD(arg0, s16 *, 0x9C) = 0;
    M2C_FIELD(arg0, s16 *, 0x9E) = 0;
    func_02047d00(arg0 + 0xB8);
    M2C_FIELD(arg0, s32 *, 0xBC) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC8) = 0;
    M2C_FIELD(arg0, s32 *, 0xCC) = 0;
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    func_020274bc(arg0);
    func_02024fdc(arg0);
    return arg0;
}
