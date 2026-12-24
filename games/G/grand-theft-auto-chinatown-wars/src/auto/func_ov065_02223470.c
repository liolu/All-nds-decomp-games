/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_020a8364();
void func_ov065_02222948();
void func_ov065_02222a24();
void func_ov065_022234c4();
void func_ov065_022234ec();
void func_020af480();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov065_02225a58;

void func_ov065_02223470(s32 arg0) {
    func_020af454(arg0);
    func_020a8364((s32) &data_021ec7a8, 0x4D2, 0, 0xD2, /* extra? */ 1, /* extra? */ 1, /* extra? */ 1, /* extra? */ 1);
    func_ov065_02222948(arg0);
    func_ov065_02222a24(arg0);
    func_ov065_022234c4(arg0, 2);
    func_ov065_022234ec(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov065_02225a58));
}
