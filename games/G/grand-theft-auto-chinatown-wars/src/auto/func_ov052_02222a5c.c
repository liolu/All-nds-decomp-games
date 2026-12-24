/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a854c();
s32 func_ov052_02222640();
void func_ov052_02222adc();
void func_ov052_02222924();
void func_020aaf0c();
void func_020af480();
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov052_02225a80;

void func_ov052_02222a5c(s32 arg0) {
    s32 temp_r5;

    func_020a854c((s32) &data_021ec7a8, 0x4CC, 0, 0xD2, /* extra? */ 0, /* extra? */ 1);
    temp_r5 = M2C_FIELD(arg0, s32 *, 0x344);
    func_ov052_02222adc(func_ov052_02222640(arg0 + 0x1C, temp_r5), temp_r5);
    func_ov052_02222924(func_ov052_02222640(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x344)), 1);
    func_020aaf0c((s32) &data_021ebfe3, 0x38C, 0x55A, 0x4FC, /* extra? */ 0, /* extra? */ 1, /* extra? */ 1, /* extra? */ 0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov052_02225a80));
}
