/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020ad4bc();
s32 func_020a4e98();
void func_020abf64();
void func_020abf90();
void func_020af480();
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov084_02225e30;

void func_ov084_02221b44(s32 arg0) {
    M2C_FIELD(arg0, s8 *, 0x64) = 1;
    func_020ad4bc(arg0 + 0x1C);
    if (M2C_FIELD(arg0, u8 *, 0x66) != 0) {
        func_020a4e98((s32) &data_ov000_02217fe0, 0x4CD, 1, 0xF0, /* extra? */ 1);
        func_020abf64(arg0 + 0x1C, 1);
        func_020abf90(arg0 + 0x1C, 0);
    } else {
        func_020a4e98((s32) &data_ov000_02217fe0, 0x4CE, 1, 0xF0, /* extra? */ 1);
        func_020abf64(arg0 + 0x1C, 0);
        func_020abf90(arg0 + 0x1C, 1);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov084_02225e30));
}
