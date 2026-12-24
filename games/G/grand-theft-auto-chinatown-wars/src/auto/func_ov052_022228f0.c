/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020ab5cc();
s32 func_ov052_02222640();
void func_ov052_02222924();
void func_020af480();
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_ov052_02225430;

void func_ov052_022228f0(void *arg0) {
    func_020ab5cc((s32) &data_021ebfe3, 1);
    func_ov052_02222924(func_ov052_02222640((s32) (arg0 + 0x1C), M2C_FIELD(arg0, s32 *, 0x344)), 0);
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov052_02225430));
}
