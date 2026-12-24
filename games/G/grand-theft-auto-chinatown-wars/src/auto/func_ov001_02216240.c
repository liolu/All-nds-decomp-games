/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021336a8();                         /* extern */
M2C_UNK func_0213380c();                         /* extern */
M2C_UNK func_021338d0();                         /* extern */
M2C_UNK func_02133970();                         /* extern */
M2C_UNK func_021339dc();                         /* extern */
M2C_UNK func_02133aec();                         /* extern */
M2C_UNK func_02133b68();                         /* extern */
M2C_UNK func_02133c84();                         /* extern */
M2C_UNK func_02133c98();                         /* extern */
M2C_UNK func_02133cf8();                         /* extern */
M2C_UNK func_02133d40();                         /* extern */
M2C_UNK func_02133d90();                         /* extern */
M2C_UNK func_02133ee0();                            /* extern */
M2C_UNK func_02133ef0();                            /* extern */
M2C_UNK func_02133f90();                            /* extern */
M2C_UNK func_02133fa0();                            /* extern */
s32 func_021366d4();                                /* extern */
M2C_UNK func_021366e8();                         /* extern */
M2C_UNK func_0213b234();                         /* extern */
M2C_UNK func_ov001_0221630c();                      /* extern */
extern M2C_UNK data_ov001_0221d990;

void func_ov001_02216240(void) {
    s32 temp_r4;

    func_02133ee0();
    func_02133ef0();
    func_02133f90();
    func_02133fa0();
    func_ov001_0221630c();
    func_021336a8(M2C_FIELD(&data_ov001_0221d990, s32 *, 0));
    func_0213380c(M2C_FIELD(&data_ov001_0221d990, s32 *, 4));
    func_021338d0(M2C_FIELD(&data_ov001_0221d990, s32 *, 8));
    func_02133970(M2C_FIELD(&data_ov001_0221d990, s32 *, 0xC));
    func_021339dc(M2C_FIELD(&data_ov001_0221d990, s32 *, 0x10));
    func_02133aec(M2C_FIELD(&data_ov001_0221d990, s32 *, 0x14));
    func_02133b68(M2C_FIELD(&data_ov001_0221d990, s32 *, 0x18));
    func_02133c98(M2C_FIELD(&data_ov001_0221d990, s32 *, 0x1C));
    func_02133cf8(M2C_FIELD(&data_ov001_0221d990, s32 *, 0x20));
    func_02133d40(M2C_FIELD(&data_ov001_0221d990, s32 *, 0x24));
    func_02133d90(M2C_FIELD(&data_ov001_0221d990, s32 *, 0x28));
    func_02133c84(M2C_FIELD(&data_ov001_0221d990, s32 *, 0x30));
    *(s16 *) 0x04000050 = 0;
    *(s16 *) 0x04001050 = 0;
    *(s32 *) 0x04000010 = 0;
    *(s32 *) 0x04000014 = 0;
    *(s32 *) 0x04000018 = 0;
    *(s32 *) 0x0400001C = 0;
    *(s32 *) 0x04001010 = 0;
    *(s32 *) 0x04001014 = 0;
    *(s32 *) 0x04001018 = 0;
    *(s32 *) 0x0400101C = 0;
    temp_r4             = func_021366d4();
    func_0213b234(1);
    func_021366e8(temp_r4);
}
