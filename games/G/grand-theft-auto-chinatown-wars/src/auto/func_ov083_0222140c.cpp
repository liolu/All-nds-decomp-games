/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov083_02221f7c(...);
void func_02001ff8(...);
void func_ov083_02221504(...);
void func_01fff558(...);
void func_02001970(...);
void func_020a7674(...);
void func_02002a58(...);
extern M2C_UNK data_ov083_0222d7c8;

void func_ov083_0222140c(s32 arg0) {
    s32 spC[3];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r1;

    if (func_ov083_02221f7c(arg0) != 0) {
        temp_r1 = (s32) (M2C_FIELD(arg0, s32 *, 0x24));
        if (temp_r1 != 0) {
            func_02001ff8(spC, temp_r1);
            func_ov083_02221504(arg0, spC);
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov083_0222d7c8));
            func_02001970(sp8, 0x1000);
            func_020a7674(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x24), sp8, sp0);
            func_02002a58(sp0);
        }
    }
}
}
