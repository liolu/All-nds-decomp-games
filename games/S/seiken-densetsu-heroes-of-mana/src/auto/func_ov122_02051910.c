#include "m2c.h"
typedef struct S {
    s32 a;
    u8 pad[0xdd8];
    u32 f;
} S;
extern S data_ov122_02061504;
void func_ov122_0204fa44(int, int, int, int, int, int);
void func_ov122_0204f5e8(int, int, int, int, int, int);
void func_ov123_020ced5c(void);
void func_ov122_02051728(void);
void func_ov122_02051910(void) {
    int z;
    data_ov122_02061504.a = 0x300;
    z                     = 0;
    func_ov122_0204fa44(2, 8, 0x1c, 6, z, z);
    func_ov122_0204f5e8(2, 8, 0x3d, z, z, z);
    func_ov123_020ced5c();
    while (1) {
        data_ov122_02061504.f &= ~0x8000000;
        func_ov122_02051728();
    }
}
