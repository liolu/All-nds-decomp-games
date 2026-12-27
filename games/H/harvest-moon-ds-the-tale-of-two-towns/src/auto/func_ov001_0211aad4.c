/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_0211c034();  /* extern */
extern void *data_02052694;
extern M2C_UNK data_ov001_02166e58;

void func_ov001_0211aad4(s8 arg0) {
    M2C_FIELD(data_02052694, s8 *, 0x61)    = arg0;
    M2C_FIELD(data_02052694, void **, 0x4C) = (void *) ((M2C_UNK *) ((s8 *) &data_ov001_02166e58 + (arg0 << 5)));
    M2C_FIELD(data_02052694, s32 *, 0x70)   = (s32) (M2C_FIELD(data_02052694, s32 *, 0x70) & ~0x3800);
    M2C_FIELD(data_02052694, s32 *, 0x70) =
        (s32) ((M2C_FIELD(data_02052694, s32 *, 0x70) & ~0x18) |
               ((u32) (M2C_FIELD(M2C_FIELD(data_02052694, void **, 0x4C), u8 *, 1) << 0x1E) >> 0x1B));
    M2C_FIELD(data_02052694, s32 *, 0x18) = (s32) M2C_FIELD(M2C_FIELD(data_02052694, void **, 0x4C), u16 *, 8);
    M2C_FIELD(data_02052694, s32 *, 0x78) = 0xFFFF;
    func_ov001_0211c034(data_02052694, M2C_FIELD(M2C_FIELD(data_02052694, void **, 0x4C), u16 *, 4), 0);
}
