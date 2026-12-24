/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov072_022227c8();
void func_020b4438();
void func_ov072_0222282c();
void func_020af480();
void func_020a8384();
void func_ov072_02222df0();
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov072_022247e8;

void func_ov072_02222750(s32 arg0) {
    func_ov072_022227c8(arg0);
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) + 1);
    func_020b4438((s32) &data_021ebfe8, M2C_FIELD(arg0, s32 *, 0x1C));
    func_ov072_0222282c(arg0 + 0x90);
    if (M2C_FIELD(arg0, s32 *, 0x20) == 4) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov072_022247e8));
        return;
    }
    func_020a8384((s32) &data_021ec7a8, 0x4C9, arg0 + 0x20, arg0 + 0x24, /* extra? */ 0, /* extra? */ 0, /* extra? */ 0,
                  /* extra? */ 0, /* extra? */ 0xD2, /* extra? */ 1, /* extra? */ 1, /* extra? */ 1, /* extra? */ 1);
    func_ov072_02222df0(arg0);
}
