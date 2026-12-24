/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a80cc();
void func_020af480();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov079_02224a68;

void func_ov079_02222d94(s32 arg0) {
    func_020a80cc((s32) &data_021ec7a8, 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov079_02224a68));
}
