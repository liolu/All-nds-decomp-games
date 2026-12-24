/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020f9a40();
void func_020b4944();
void func_02052f64();
void func_020347e0();
extern M2C_UNK data_02178a20;
extern M2C_UNK data_021e1a3c;
extern void **data_021eb1d4;
extern M2C_UNK data_021ec68c;
extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;

void func_020f93c8(void *arg0, s32 arg1) {
    if (((s32) M2C_FIELD(arg0, s32 *, 4) < 0) && ((M2C_FIELD(&data_02178a20, u8 *, 0xD) == 0) || (data_021eb1d4 == NULL) ||
                                                  (M2C_FIELD(*data_021eb1d4, s32(**)(), 0x70)(data_021eb1d4) != 0))) {
        func_020f9a40((s32) arg0);
        M2C_FIELD(arg0, s32 *, 8) = 0;
        if ((M2C_FIELD(&data_02178a20, u8 *, 0xD) != 0) && (data_021eb1d4 != NULL)) {
            M2C_FIELD(arg0, s32 *, 8) = 2;
        }
        if (arg1 == M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))), s32 *, 0xE7C)) {
            func_020b4944((s32) &data_021ec68c);
            func_02052f64((s32) &data_021e1a3c, 0);
        }
        func_020347e0(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (arg1 * 4))), 0, 0, 0);
    }
}
