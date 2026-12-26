#include "m2c.h"

typedef struct {
    u8 p0[8];
    s32 f8;
    s32 fc;
} A;
typedef struct {
    u8 p0[0xde0];
    u32 flags;
    u8 p1[0x50];
    s32 e34;
} B;
typedef struct {
    u8 p0[0x1a0];
    s32 f1a0;
} C;
typedef struct {
    u8 p0[0x2c];
    u8 *f2c;
} D;

extern void func_ov122_020519dc(void);
extern void func_ov122_02051a10(void);
extern void func_ov122_02058d84(u32, u32);
extern void func_ov122_02059a18(s32, s32);
extern s32 func_ov123_020ce940(void);
extern s32 func_ov123_020cebec(void);
extern D *data_02038538;
extern C *data_ov000_0204d468;
extern B data_ov122_02061504;
extern A data_ov122_020623b0;

s32 func_ov122_02059dc4(void) {
    u8 *temp_r0;

    if (data_ov122_020623b0.fc != 0) {
        data_ov122_02061504.flags |= 0x80;
        if (func_ov123_020ce940() == 0) {
            data_ov122_02061504.flags &= ~0x80;
            data_ov122_02061504.e34 = 0x3D;
            func_ov122_02058d84(0x100000, 0x80000000);
            while (1) {
                func_ov122_02051a10();
            }
        }
        func_ov122_02058d84(0x200, 0x80000000);
        if (func_ov123_020cebec() == 0) {
            temp_r0                     = data_02038538->f2c;
            *(u32 *) (temp_r0 + 0x108c) = (*(u32 *) (temp_r0 + 0x108c) & ~0x80000000) | 0x80000000;
        }
        if (data_ov000_0204d468 != NULL) {
            data_ov000_0204d468->f1a0 = data_ov122_020623b0.f8;
        }
        func_ov122_020519dc();
        func_ov122_02059a18(3, 3);
        data_ov122_02061504.flags &= ~0x80;
    }
    data_ov122_020623b0.fc = 0;
    return 1;
}
