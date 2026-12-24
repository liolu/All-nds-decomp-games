#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void v(s32);
};
extern "C" {
void func_0202f120(...);
void func_02007a5c(...);
void func_0202eb60(...);
extern M2C_UNK data_020fda08;

void func_0202c010(s8 *arg0) {
    u32 temp_r1;

    temp_r1 = (u32) (M2C_FIELD(arg0, u32 *, 0x344));
    switch (temp_r1) {
        default:
            break;
        case 0:
            M2C_FIELD(arg0, u32 *, 0x344) = (u32) (1U);
            break;
        case 1:
            M2C_FIELD(arg0, u32 *, 0x344) = (u32) (2U);
            func_0202f120(arg0);
            break;
        case 2:
            M2C_FIELD(arg0, s32 *, 0x354) = (s32) (0xE);
            M2C_FIELD(arg0, s16 *, 0x358) = (s16) (2);
            M2C_FIELD(arg0, s16 *, 0x35A) = (s16) (0x14);
            M2C_FIELD(arg0, u32 *, 0x344) = (u32) (3U);
            break;
        case 3:
            func_02007a5c(&data_020fda08, 1);
            M2C_FIELD(arg0, u32 *, 0x344) = (u32) (4U);
            break;
        case 4:
            func_02007a5c(&data_020fda08, 1);
            M2C_FIELD(arg0, s32 *, 0x340) = (s32) (0);
            M2C_FIELD(arg0, u32 *, 0x344) = (u32) (5U);
            break;
        case 5:
            M2C_FIELD(arg0, s32 *, 0x354) = (s32) (0xE);
            M2C_FIELD(arg0, s16 *, 0x358) = (s16) (3);
            M2C_FIELD(arg0, s16 *, 0x35A) = (s16) (0x14);
            M2C_FIELD(arg0, u32 *, 0x344) = (u32) (6U);
            break;
        case 6:
            M2C_FIELD(arg0, u32 *, 0x344) = (u32) (7U);
            break;
        case 7:
            func_02007a5c(&data_020fda08, 1);
            M2C_FIELD(arg0, s32 *, 0x340) = (s32) (1);
            M2C_FIELD(arg0, u32 *, 0x344) = (u32) (0U);
            break;
    }
    func_0202eb60(arg0);
    ((VC0 *) (arg0))->v((s32) (0));
}
}
