/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov075_02224200();
void func_ov075_02223ed0();
s32 func_ov075_02223238();
void func_020a8364();
void func_020af480();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov075_022262f0;
extern M2C_UNK data_ov075_022262f8;

void func_ov075_022241a0(s32 arg0) {
    func_ov075_02224200(arg0);
    func_ov075_02223ed0(arg0);
    if (func_ov075_02223238(arg0 + 0x6C) != 0) {
        func_020a8364((s32) &data_021ec7a8, 0x4CB, 0, 0xD2, /* extra? */ 1, /* extra? */ 1, /* extra? */ 1, /* extra? */ 1);
        func_020af480(arg0, *(PAIR8 *) (&data_ov075_022262f8));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov075_022262f0));
}
