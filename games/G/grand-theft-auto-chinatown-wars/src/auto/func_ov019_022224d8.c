/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov019_02222514();
void func_020a8364();
void func_020af480();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov019_02224fe0;

void func_ov019_022224d8(s32 arg0) {
    func_ov019_02222514();
    func_020a8364((s32) &data_021ec7a8, 0x4C2, 0, 0xD2, /* extra? */ 1, /* extra? */ 0, /* extra? */ 1, /* extra? */ 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov019_02224fe0));
}
