/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020b4438();
void func_ov072_02222984();
void func_ov072_022229a4();
void func_020a8364();
void func_020af480();
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov072_022247e0;

void func_ov072_02222930(void *arg0) {
    func_020b4438((s32) &data_021ebfe8, M2C_FIELD(arg0, s32 *, 0x1C));
    func_ov072_02222984((s32) (arg0 + 0x134));
    func_ov072_022229a4((s32) arg0);
    func_020a8364((s32) &data_021ec7a8, 0x4C5, 0, 0xD2, /* extra? */ 1, /* extra? */ 1, /* extra? */ 1, /* extra? */ 1);
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov072_022247e0));
}
