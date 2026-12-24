/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

void func_02006c70();
void func_02064ad4();
void func_020259f0(void *arg0) {
    s32 tmp_3;
    s32 tmp_2;
    s32 tmp_1;
    s32 tmp_0;
    func_02006c70();
    func_02064ad4(arg0 + 0x138);
    func_02064ad4(arg0 + 0x154);
    M2C_FIELD((void *) 0x04000540, s32 *, 0) = 0;
    tmp_1                                    = M2C_FIELD(arg0, s32 *, 0x1E0);
    M2C_FIELD((void *) 0x04000540, s32 *, 0xAD0) =
        (s32) ((M2C_FIELD(arg0, s32 *, 0x1DC) & 0x1FF) | (0x01FF0000 & (tmp_1 << 0x10)));
    tmp_3 = M2C_FIELD(arg0, s32 *, 0x1E8);
    M2C_FIELD((void *) 0x04001014, s32 *, 0) =
        (s32) ((M2C_FIELD(arg0, s32 *, 0x1E4) & 0x1FF) | (0x01FF0000 & (tmp_3 << 0x10)));
    tmp_2 = M2C_FIELD(arg0, s32 *, 0x1F0);
    M2C_FIELD((void *) 0x04001014, s32 *, 4) =
        (s32) ((M2C_FIELD(arg0, s32 *, 0x1EC) & 0x1FF) | (0x01FF0000 & (tmp_2 << 0x10)));
    tmp_0 = M2C_FIELD(arg0, s32 *, 0x1F8);
    M2C_FIELD((void *) 0x04001014, s32 *, 8) =
        (s32) ((M2C_FIELD(arg0, s32 *, 0x1F4) & 0x1FF) | (0x01FF0000 & (tmp_0 << 0x10)));
}
