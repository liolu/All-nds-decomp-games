/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov078_0222483c();
void func_020aced0();
void func_020abf90();
void func_020abf64();
void func_020ad598();
void func_020af480();
extern M2C_UNK data_ov078_022317e8;

void func_ov078_0222a9b8(s32 arg0) {
    if (func_ov078_0222483c(arg0) != 0) {
        M2C_FIELD(arg0, s32 *, 0x38) = 3;
        func_020aced0(arg0 + 0x1C);
        func_020abf90(arg0 + 0x1C, 0);
        func_020abf64(arg0 + 0x1C, 1);
        func_020ad598(arg0 + 0x1C, 2);
        func_020af480(arg0, *(PAIR8 *) (&data_ov078_022317e8));
    }
}
