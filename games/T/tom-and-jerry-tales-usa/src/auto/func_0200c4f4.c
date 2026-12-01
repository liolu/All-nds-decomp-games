#include "m2c.h"

void func_020015c8(void);
void func_020015e4(void);
void func_0200162c(s32);
void func_020219b0(s32);
void func_02030f18(void *, void *, void *, void *);
void func_020314a8(void);
void func_020321c4(void);
void func_02032514(void);
void func_02032ba0(void);
void func_0203308c(void);
void func_020352b4(s32, s32, s32, s32);
void func_0203a26c(void);
void func_0203c6d8(void *, void *, s32, s32, s32, s32, s32);
void func_0203cd04(void);
void func_0203cd34(s32);
void func_0203cf44(s32, s32, s32, s32, s32, s32, s32, s32);
void func_0203de3c(s32);
void func_0203de4c(s32);
void func_0203de5c(s32);
void func_0203de70(s32);
extern s16 data_0206a534;
extern u8 data_0206a548;
extern u8 data_0206a560;
extern u8 data_0206e678;
extern u8 data_0206e684;
extern s32 data_02086d70[];
extern u8 data_02086d74;
extern s32 data_020b8b24;

void func_0200c4f4(void) {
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
    data_02086d70[4] = 1;
    func_020015c8();
    func_02030f18(&data_0206a548, &data_02086d74, &data_0206e684, &data_0206e678);
    func_0203c6d8(&data_0206a560, &data_0206e678, 0xD, 2, 1, 1, 1);
    func_0203cd04();
    func_0203cf44(0, 4, 0, 0, 0xC, 0, 0, 0);
    func_0203cd34(data_020b8b24);
    func_0203de3c(0);
    func_0203de70(data_02086d70[1]);
    func_0203de5c(0);
    func_0203de4c(0);
    data_0206a534 = 1;
}
