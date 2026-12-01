/* compiler: 2.0/sp1p5 -O1 */
#include "m2c.h"

M2C_UNK func_020015c8();
M2C_UNK func_020015e4();
M2C_UNK func_0200162c(M2C_UNK);
M2C_UNK func_020219b0(M2C_UNK);
M2C_UNK func_02030f18(M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *);
M2C_UNK func_020314a8();
M2C_UNK func_020321c4();
M2C_UNK func_02032514();
M2C_UNK func_02032ba0();
M2C_UNK func_0203308c();
M2C_UNK func_020352b4(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_0203a26c();
M2C_UNK func_0203c6d8(M2C_UNK *, M2C_UNK *, M2C_UNK, s32, s32, s32, s32);
M2C_UNK func_0203cd04();
M2C_UNK func_0203cd34(s32);
M2C_UNK func_0203cf44(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32);
M2C_UNK func_0203de3c(M2C_UNK);
M2C_UNK func_0203de4c(M2C_UNK);
M2C_UNK func_0203de5c(M2C_UNK);
M2C_UNK func_0203de70(s32);
extern M2C_UNK data_0206a870;
extern M2C_UNK data_0206a888;
extern M2C_UNK data_0206e678;
extern M2C_UNK data_0206e684;
typedef struct {
    s32 a;
    s16 b;
    s16 c;
    s32 d;
    s32 e;
} Q;
extern Q data_02086ddc;
extern M2C_UNK data_02086de8;
extern s32 data_020b8b24;

void func_0200dc28(void) {
    func_020015e4();
    func_0200162c(3);
    func_020219b0(4);
    func_020314a8();
    func_020321c4();
    func_02032514();
    func_0203a26c();
    func_02032ba0();
    func_0203308c();
    func_020352b4(1, 0x3F, 1, 0x1F);
    data_02086ddc.d = 1;
    func_020015c8();
    func_02030f18(&data_0206a870, &data_02086de8, &data_0206e684, &data_0206e678);
    func_0203c6d8(&data_0206a888, &data_0206e678, 0xD, 1, 1, 1, 1);
    func_0203cd04();
    func_0203cf44(0, 4, 0, 0, 0xC, 0, 0, 0);
    func_0203cd34(data_020b8b24);
    func_0203de3c(0);
    func_0203de70(data_02086ddc.e);
    func_0203de5c(0);
    func_0203de4c(0);
    data_02086ddc.b = 0;
}
