/* compiler: 2.0/sp1p5 -O1 */
#include "m2c.h"

M2C_UNK func_020015c8();
M2C_UNK func_020015e4();
M2C_UNK func_0200162c(M2C_UNK);
M2C_UNK func_02016ddc();
M2C_UNK func_020219b0(M2C_UNK);
M2C_UNK func_02030f18(M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *);
M2C_UNK func_020314a8();
M2C_UNK func_020321c4();
M2C_UNK func_02032514();
M2C_UNK func_02032ba0();
M2C_UNK func_0203308c();
M2C_UNK func_020338e8(M2C_UNK *);
M2C_UNK func_020352b4(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_0203a26c();
M2C_UNK func_0203cd04();
M2C_UNK func_0203cd34(s32);
M2C_UNK func_0203cf44(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32);
M2C_UNK func_0203cfc8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32);
M2C_UNK func_0203d470(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, void *);
M2C_UNK func_0203de3c(M2C_UNK);
M2C_UNK func_0203de4c(M2C_UNK);
M2C_UNK func_0203de5c(M2C_UNK);
M2C_UNK func_0203de70(s32);
extern M2C_UNK data_0206c508;
extern M2C_UNK data_0206c520;
extern M2C_UNK data_0206e678;
extern M2C_UNK data_0206e684;
extern M2C_UNK data_02087e78;
extern M2C_UNK data_02087e80;
extern s32 data_020b8b24[];

void func_02028f58(void) {
    func_020015e4();
    func_0200162c(6);
    func_020219b0(4);
    {
        s32 *b = (s32 *) 0x04000000;
        s32 v  = *b;
        s32 *q = (s32 *) 0x04001000;
        v &= ~0xE000;
        *b = v;
        *q &= ~0xE000;
        *b = (*b & ~0x1F00) | 0x300;
    }
    func_020314a8();
    func_020321c4();
    func_02032514();
    func_0203a26c();
    func_02032ba0();
    func_0203308c();
    func_020352b4(1, 0x3F, 1, 0x1F);
    func_020338e8(&data_0206e684);
    M2C_FIELD(&data_02087e78, s32 *, 4) = 1;
    func_020015c8();
    func_02030f18(&data_0206c508, &data_02087e80, &data_0206e684, &data_0206e678);
    func_0203cd04();
    func_0203cf44(1, 4, 0, 0, 0xC, 0, 0, 0);
    func_0203cfc8(0, 1, 0, 1, 0xC, 0, 1);
    {
        void *a = &data_0206c520;
        void *e = data_020b8b24;
        void *c = &data_0206e678;
        func_0203d470(a, c, 0, 1, e);
    }
    func_0203cd34(data_020b8b24[0]);
    func_0203cd34(data_020b8b24[10]);
    func_0203de3c(1);
    func_0203de70(M2C_FIELD(&data_02087e78, s32 *, 8));
    func_0203de5c(0);
    func_0203de4c(0);
    func_02016ddc();
}
