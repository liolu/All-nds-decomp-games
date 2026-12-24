/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov091_0222555c();
void func_020af480();
void func_020a8364();
s32 func_ov091_0222448c();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov091_02227480;
extern M2C_UNK data_ov091_02227488;
extern M2C_UNK data_ov091_02227490;
extern M2C_UNK data_ov091_02227498;

void func_ov091_022254b4(s32 arg0) {
    func_ov091_0222555c(arg0);
    if (M2C_FIELD(arg0, u8 *, 0x2F7) == 0) {
        if (M2C_FIELD(arg0, u8 *, 0x2F6) == 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov091_02227498));
            return;
        }
        func_020a8364((s32) &data_021ec7a8, 0x4C8, 0, 0xD2, /* extra? */ 0, /* extra? */ 1, /* extra? */ 1, /* extra? */ 1);
        func_020af480(arg0, *(PAIR8 *) (&data_ov091_02227490));
        return;
    }
    if (func_ov091_0222448c(arg0) != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov091_02227488));
        return;
    }
    func_020a8364((s32) &data_021ec7a8, 0x4CF, 0, 0xD2, /* extra? */ 0, /* extra? */ 1, /* extra? */ 1, /* extra? */ 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov091_02227480));
}
