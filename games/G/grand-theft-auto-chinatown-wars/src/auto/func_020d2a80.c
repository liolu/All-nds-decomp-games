/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020d0c48();
void func_020d047c();
void func_ov004_022224b0();
s32 func_020110b4();
void func_020b47a0();
s32 func_020a110c();
s32 func_020a0c94();
void func_020a8340();
extern M2C_UNK data_021818e4;
extern s32 data_021eb1d4;
extern M2C_UNK data_021ec68c;
extern M2C_UNK data_021ec7a8;
extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;

s32 func_020d2a80(s32 arg0, s32 arg1) {
    void *temp_r0;

    if ((4 & M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (arg1 * 4))), u8 *, 0x59)) != 4) {
        return 0;
    }
    func_020d0c48(arg0, arg1);
    func_020d047c(arg0, 4);
    func_ov004_022224b0(data_021eb1d4, arg1, (s32) M2C_FIELD(arg0, u16 *, 0x7C));
    if (arg1 == M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))), s32 *, 0xE7C)) {
        func_020110b4((s32) &data_021818e4, 0x256, 0x7F, 3, /* extra? */ 2, /* extra? */ 0, /* extra? */ 0);
        func_020b47a0((s32) &data_021ec68c, (s32) M2C_FIELD(arg0, u16 *, 0x7C));
        temp_r0                         = (void *) func_020a110c();
        M2C_FIELD(temp_r0, u16 *, 0x10) = (u16) (M2C_FIELD(temp_r0, u16 *, 0x10) + 1);
    }
    if (arg1 == M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))), s32 *, 0xE7C)) {
        func_020a8340((s32) &data_021ec7a8, func_020a0c94(0x500, arg0 + 0x7C), 0, 0x5A, /* extra? */ 0, /* extra? */ 0,
                      /* extra? */ 1, /* extra? */ 1);
    }
    return 0;
}
