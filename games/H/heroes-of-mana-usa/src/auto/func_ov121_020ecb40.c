#include "m2c.h"
typedef struct {
    s32 a;
    u8 pad[0xa44];
    u32 lo : 27;
    u32 flag : 1;
    u32 hi : 4;
} D;
extern D data_ov121_020f6d40;
extern void func_ov121_020eb6b0(s32, s32, s32, s32, s32, s32);
extern void func_ov121_020eb584(s32, s32, s32, s32, s32, s32);
extern void TrsModeSet(s32, s32);
extern void func_ov121_020ec75c(void);
extern s32 CallTrsForLoop(void);
void func_ov121_020ecb40(void) {
    s32 z;
    data_ov121_020f6d40.a = 0x280;
    z                     = 0;
    func_ov121_020eb6b0(2, 8, 0x1c, 6, z, z);
    func_ov121_020eb584(2, 8, 0x3d, z, z, z);
    TrsModeSet(7, z);
    while (1) {
        data_ov121_020f6d40.flag = 0;
        func_ov121_020ec75c();
        CallTrsForLoop();
    }
}
